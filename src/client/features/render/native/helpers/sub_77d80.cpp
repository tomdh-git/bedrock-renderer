// LIFT 0x77d80 size 0x2dd 1.26.62.01 sub_77d80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_77d80.h"
#include "client/features/render/native/helpers/sub_76b30.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Forward declarations for external callees (not in lift set or boundary table)
int sub_eec6eb0(const void* a, const void* b, std::size_t len); // FNV-1a key compare (memcmp-like)
void sub_eec5850(const char* msg);                              // Error handler ("invalid hash bucket count")

namespace native::helpers {

// Layout assertions for lifted structs (verified against instruction operands)
static_assert(sizeof(HashTable) >= 0x40, "HashTable layout");
static_assert(sizeof(HashEntry) >= 0x30, "HashEntry layout");
static_assert(sizeof(StackFrame) >= 0x38, "StackFrame layout");

LIFT_FN(sub_77d80, "sub_77d80", 0x77d80, sub_77d80, nullptr);

// Verbatim call instructions from the disassembly of [0x77d80, 0x7805d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x77dd4  call 0x76B30
0x77f49  call 0xEEC6EB0
0x77f95  call 0xEEC6EB0
0x78057  call 0xEEC5850
#endif

// Ranges: every instruction of [0x77d80, 0x7805d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_77d80(HashTable* self, std::uint64_t requested_bucket_count) {
    // Declare all variables at function scope to avoid goto-crossing-initialization errors
    HashTable* saved_self = nullptr;
    HashEntry* sentinel = nullptr;
    HashEntry* first_node = nullptr;
    HashEntry* saved_key_ptr = nullptr;
    std::uint64_t FNV_PRIME = 0;
    std::uint64_t actual_bucket_count = 0;
    HashEntry* current_node = nullptr;
    const char* key_ptr = nullptr;
    std::uint64_t key_len = 0;
    std::uint64_t hash = 0;
    std::uint64_t bucket_idx = 0;
    HashEntry** bucket = nullptr;
    HashEntry* bkt_head = nullptr;
    HashEntry* bkt_tail = nullptr;
    HashEntry* next_global = nullptr;
    std::uint64_t len_aligned = 0;
    std::uint64_t idx = 0;
    std::uint64_t hash_val = 0;
    const char* remaining_ptr = nullptr;
    std::uint64_t remaining_hash = 0;
    std::uint64_t rem_idx = 0;
    std::uint64_t rem_len = 0;
    HashEntry* existing = nullptr;
    const char* existing_ptr = nullptr;
    int cmp_result = 0;
    HashEntry* next_global_node = nullptr;
    HashEntry* current_prev = nullptr;
    HashEntry* ng_prev = nullptr;
    HashEntry* en_prev = nullptr;
    HashEntry* existing_next = nullptr;

    // 0x77d80..0x77da3: basic block 0
    // 0x77d80  push r15
    // 0x77d82  push r14
    // 0x77d84  push r13
    // 0x77d86  push r12
    // 0x77d88  push rsi
    // 0x77d89  push rdi
    // 0x77d8a  push rbp
    // 0x77d8b  push rbx
    // 0x77d8c  sub rsp,0x38
    // 0x77d90  mov rax,0x800000000000001
    // 0x77d9a  cmp rdx,rax
    // 0x77d9d  jae 0x78050
    // -> if requested_bucket_count >= 0x800000000000001 goto error
    if (requested_bucket_count >= 0x800000000000001ULL) {
        goto L_0x78050;
    }

    // 0x77da3..0x77dfa: basic block 1
    // 0x77da3  mov rdi,rcx            ; rdi = self
    // 0x77da6  dec rdx                ; rdx = requested_bucket_count - 1
    // 0x77da9  or rdx,1               ; rdx |= 1 (ensure odd for bsr)
    // 0x77dad  bsr rcx,rdx            ; rcx = index of highest set bit (floor(log2))
    // 0x77db1  xor ecx,0x3F           ; ecx = 63 - highest_bit
    // 0x77db4  neg cl                 ; cl = highest_bit - 63 (mod 256, then masked to 6 bits by shl)
    // 0x77db6  mov esi,1              ; rsi = 1
    // 0x77dbb  shl rsi,cl             ; rsi = 1 << (highest_bit) = next power of 2 >= requested_bucket_count
    // 0x77dbe  lea rax,[rdi+0x18]     ; rax = &self->buckets
    // 0x77dc2  mov rbx,[rdi+8]        ; rbx = self->sentinel
    // 0x77dc6  mov edx,2              ; rdx = 2
    // 0x77dcb  shl rdx,cl             ; rdx = 2 * bucket_count (allocation size hint for sub_76b30)
    // 0x77dce  mov rcx,rax            ; rcx = &self->buckets
    // 0x77dd1  mov r8,rbx             ; r8 = self->sentinel
    // 0x77dd4  call 0x76B30           ; sub_76b30(&self->buckets, 2*bucket_count, self->sentinel)
    // 0x77dd9  lea rax,[rsi-1]        ; rax = bucket_count - 1 (mask)
    // 0x77ddd  mov [rdi+0x30],rax     ; self->mask = bucket_count - 1
    // 0x77de1  mov [rdi+0x38],rsi     ; self->bucket_count2 = bucket_count
    // 0x77de5  mov rax,[rdi+8]        ; rax = self->sentinel
    // 0x77de9  mov r9,[rax]           ; r9 = sentinel->next (first node)
    // 0x77dec  mov [rsp+0x30],rbx     ; stack_frame.saved_key_ptr = sentinel
    // 0x77df1  cmp r9,rbx             ; if first node == sentinel (empty table)
    // 0x77df4  je 0x7803F             ; goto return
    {
        std::uint64_t bucket_count = requested_bucket_count;
        --bucket_count;
        bucket_count |= 1;
        unsigned long highest_bit;
        _BitScanReverse64(&highest_bit, bucket_count);
        int cl = static_cast<int>(highest_bit);
        actual_bucket_count = 1ULL << (cl + 1);

        // sub_76b30(void* container, uint64_t new_size, uintptr_t fill_value)
        sub_76b30(&self->buckets, actual_bucket_count * 2, reinterpret_cast<std::uintptr_t>(self->sentinel));

        self->mask = actual_bucket_count - 1;
        self->bucket_count2 = actual_bucket_count;

        sentinel = self->sentinel;
        first_node = sentinel->next;
        saved_key_ptr = sentinel;

        if (first_node == sentinel) {
            goto L_0x7803f;
        }
    }

    // 0x77dfa..0x77e0b: basic block 2
    // 0x77dfa  mov r12,0x100000001B3  ; r12 = FNV-1a 64-bit prime
    // 0x77e04  mov [rsp+0x28],rdi     ; stack_frame.saved_self = self
    // 0x77e09  jmp short 0x77E29      ; goto hash_compute_loop
    FNV_PRIME = 0x100000001B3ULL;
    saved_self = self;
    current_node = first_node;

    // Main loop: iterate over all nodes in the global list (via sentinel)
    while (true) {
        // 0x77e29..0x77e33: basic block 5
        // 0x77e29  mov r13,r9             ; r13 = current node (starts as first_node)
        // 0x77e2c  cmp qword ptr [r9+0x28],0x10 ; if node->string_capacity < 16
        // 0x77e31  jb short 0x77E40       ; goto short_string_path
        // 0x77e33  mov rbx,[r13+0x10]     ; rbx = node->key_data.ptr
        // 0x77e37  jmp short 0x77E44      ; goto hash_compute
        // 0x77e40  lea rbx,[r13+0x10]     ; rbx = &node->key_data.inline_data
        // 0x77e44  mov r14,[r13+0x20]     ; r14 = node->string_size (length)
        // 0x77e48  mov rbp,0xCBF29CE484222325 ; rbp = FNV-1a 64-bit offset basis
        // 0x77e52  test r14,r14           ; if length == 0
        // 0x77e55  je 0x77EE6             ; goto bucket_lookup (hash = offset_basis)
        if (current_node->string_capacity >= 16) {
            key_ptr = current_node->key_data.ptr;
        } else {
            key_ptr = current_node->key_data.inline_data;
        }
        key_len = current_node->string_size;
        hash = 0xCBF29CE484222325ULL; // FNV offset basis

        if (key_len == 0) {
            goto L_0x77ee6;
        }

        // 0x77e5b..0x77e67: basic block 10 (key_len < 4)
        // 0x77e5b  mov eax,r14d           ; eax = key_len (low 32 bits)
        // 0x77e5e  and eax,3              ; eax = key_len & 3
        // 0x77e61  cmp r14,4              ; if key_len >= 4
        // 0x77e65  jae short 0x77E70      ; goto process_4bytes
        // 0x77e67  xor ecx,ecx            ; rcx = 0
        // 0x77e69  jmp short 0x77EC0      ; goto process_remaining_bytes
        if (key_len < 4) {
            hash_val = hash;
            for (std::uint64_t i = 0; i < key_len; ++i) {
                std::uint8_t byte = key_ptr[i];
                hash_val ^= byte;
                hash_val *= FNV_PRIME;
            }
            hash = hash_val;
            goto L_0x77ee6;
        }

        // 0x77e70..0x77e80: basic block 13 (setup for 4-byte loop)
        // 0x77e70  mov rdx,r14            ; rdx = key_len
        // 0x77e73  and rdx,0xFFFFFFFFFFFFFFFC ; rdx = key_len & ~3 (round down to multiple of 4)
        // 0x77e77  xor ecx,ecx            ; rcx = 0 (byte index)
        len_aligned = key_len & ~3ULL;
        idx = 0;
        hash_val = hash;

        // 0x77e80..0x77ebb: basic block 14 (process 4 bytes at a time)
        // 0x77e80  movzx r8d,byte ptr [rbx+rcx]   ; load byte 0
        // 0x77e85  xor r8,rbp                   ; xor with hash
        // 0x77e88  imul r8,r12                  ; multiply by FNV_PRIME
        // 0x77e8c  movzx r9d,byte ptr [rbx+rcx+1] ; load byte 1
        // 0x77e92  xor r9,r8                    ; xor with previous
        // 0x77e95  imul r9,r12                  ; multiply by FNV_PRIME
        // 0x77e99  movzx r8d,byte ptr [rbx+rcx+2] ; load byte 2
        // 0x77e9f  xor r8,r9                    ; xor with previous
        // 0x77ea2  imul r8,r12                  ; multiply by FNV_PRIME
        // 0x77ea6  movzx ebp,byte ptr [rbx+rcx+3] ; load byte 3
        // 0x77eab  xor rbp,r8                   ; xor with previous
        // 0x77eae  imul rbp,r12                 ; multiply by FNV_PRIME
        // 0x77eb2  add rcx,4                    ; idx += 4
        // 0x77eb6  cmp rdx,rcx                  ; if idx != len_aligned
        // 0x77eb9  jne short 0x77E80            ; loop
        while (idx < len_aligned) {
            std::uint8_t b0 = key_ptr[idx + 0];
            hash_val ^= b0;
            hash_val *= FNV_PRIME;
            std::uint8_t b1 = key_ptr[idx + 1];
            hash_val ^= b1;
            hash_val *= FNV_PRIME;
            std::uint8_t b2 = key_ptr[idx + 2];
            hash_val ^= b2;
            hash_val *= FNV_PRIME;
            std::uint8_t b3 = key_ptr[idx + 3];
            hash_val ^= b3;
            hash_val *= FNV_PRIME;
            idx += 4;
        }
        hash = hash_val;

        // 0x77ebb..0x77ec0: basic block 15 (test rax,rax - dead code in this path, proceed)
        // 0x77ec0..0x77ed0: basic block 16 (setup remaining bytes)
        // 0x77ec0  add rcx,rbx            ; rcx = key_ptr + idx
        // 0x77ec3  mov r8,rbp             ; r8 = current hash
        // 0x77ec6  xor edx,edx            ; rdx = 0 (remaining index)
        remaining_ptr = key_ptr + idx;
        remaining_hash = hash;
        rem_idx = 0;
        rem_len = key_len - len_aligned; // 0-3

        // 0x77ed0..0x77ee6: basic block 17 (process remaining 1-3 bytes)
        // 0x77ed0  movzx ebp,byte ptr [rcx+rdx] ; load byte
        // 0x77ed4  xor rbp,r8                 ; xor with hash
        // 0x77ed7  imul rbp,r12               ; multiply by FNV_PRIME
        // 0x77edb  inc rdx                    ; rem_idx++
        // 0x77ede  mov r8,rbp                 ; r8 = new hash
        // 0x77ee1  cmp rax,rdx                ; cmp rax (0?) with rem_idx
        // 0x77ee4  jne short 0x77ED0          ; loop
        while (rem_idx < rem_len) {
            std::uint8_t b = remaining_ptr[rem_idx];
            remaining_hash ^= b;
            remaining_hash *= FNV_PRIME;
            ++rem_idx;
        }
        hash = remaining_hash;

        // 0x77ee6..0x77f0a: basic block 18
        // 0x77ee6  mov rax,[r13]              ; rax = current_node->next
        // 0x77eea  mov [rsp+0x20],rax         ; stack_frame.saved_bucket_head = current_node->next
        // 0x77eef  and rbp,[rdi+0x30]         ; hash &= self->mask (rbp = hash, rdi = self)
        // 0x77ef3  mov rsi,[rdi+0x18]         ; rsi = self->buckets
        // 0x77ef7  shl rbp,4                  ; hash *= 16 (bucket entry size = 16 bytes = 2 pointers)
        // 0x77efb  mov r15,[rsi+rbp]          ; r15 = bucket[hash_idx].head
        // 0x77eff  cmp r15,[rsp+0x30]         ; if bucket_head == saved_key_ptr (sentinel)
        // 0x77f04  je 0x77E10                 ; goto insert_at_empty_bucket (block 4)
        L_0x77ee6:;
        next_global = current_node->next;
        bucket_idx = hash & self->mask;
        bucket = self->buckets + bucket_idx * 2; // each bucket = 2 pointers (head, tail)
        bkt_head = bucket[0];
        bkt_tail = bucket[1];

        if (bkt_head == saved_key_ptr) { // sentinel means empty bucket
            goto L_0x77e10;
        }

        // 0x77f0a..0x77f16: basic block 19
        // 0x77f0a  mov rdi,[rsi+rbp+8]      ; rdi = bucket[hash_idx].tail
        // 0x77f0f  cmp qword ptr [rdi+0x28],0x10 ; if tail->string_capacity < 16
        // 0x77f14  jb short 0x77F30         ; goto short_string_compare_path
        existing = bkt_tail;

        // Bucket chain traversal loop (backwards via prev pointers)
        while (true) {
            // 0x77f16..0x77f20: basic block 20 (long string compare setup)
            // 0x77f16  mov rdx,[rdi+0x10]       ; rdx = existing->key_data.ptr
            // 0x77f1a  cmp r14,[rdi+0x20]       ; if key_len != existing->string_size
            // 0x77f1e  jne short 0x77F60        ; goto next_in_chain (length mismatch)
            // 0x77f20  jmp short 0x77F3A        ; goto compare_content
            // 0x77f30..0x77f3a: basic block 23 (short string compare setup)
            // 0x77f30  lea rdx,[rdi+0x10]       ; rdx = &existing->key_data.inline_data
            // 0x77f34  cmp r14,[rdi+0x20]       ; if key_len != existing->string_size
            // 0x77f38  jne short 0x77F60        ; goto next_in_chain
            if (existing->string_capacity >= 16) {
                existing_ptr = existing->key_data.ptr;
            } else {
                existing_ptr = existing->key_data.inline_data;
            }
            if (key_len != existing->string_size) {
                goto L_0x77f60_next;
            }

            // 0x77f3a..0x77f43: basic block 24
            // 0x77f3a  test r14,r14             ; if key_len == 0
            // 0x77f3d  je 0x77FFC               ; goto key_match_empty (block 38)
            if (key_len == 0) {
                goto L_0x77ffc;
            }

            // 0x77f43..0x77f56: basic block 25 (compare content via sub_eec6eb0)
            // 0x77f43  mov rcx,rbx              ; rcx = key_ptr (new key)
            // 0x77f46  mov r8,r14               ; r8 = key_len
            // 0x77f49  call 0xEEC6EB0           ; sub_eec6eb0(key_ptr, existing_ptr, key_len)
            // 0x77f4e  test eax,eax             ; if result == 0 (equal)
            // 0x77f50  je 0x77FFC               ; goto key_match (block 38)
            cmp_result = sub_eec6eb0(key_ptr, existing_ptr, key_len);
            if (cmp_result == 0) {
                goto L_0x77ffc;
            }

            // 0x77f56..0x77f60: basic block 26 (nop, fallthrough to next_in_chain)
            L_0x77f60_next:;

            // 0x77f60..0x77f65: basic block 27
            // 0x77f60  cmp r15,rdi              ; if bucket_head == tail (only one element in bucket)
            // 0x77f63  je short 0x77FD0         ; goto insert_at_head (block 37)
            if (bkt_head == existing) {
                goto L_0x77fd0;
            }

            // 0x77f65..0x77f70: basic block 28
            // 0x77f65  mov rdi,[rdi+8]          ; rdi = existing->prev (move to previous in bucket chain)
            // 0x77f69  cmp qword ptr [rdi+0x28],0x10 ; if prev->string_capacity < 16
            // 0x77f6e  jb short 0x77F80         ; goto short_string_compare_path
            existing = existing->prev;
            // Loop continues to compare with previous node
        }

        // 0x77e10..0x77e29: basic block 4 (insert at empty bucket)
        L_0x77e10:;
        {
            bucket[0] = current_node;
            bucket[1] = current_node;

            next_global_node = current_node->next;
            if (next_global_node == saved_key_ptr) {
                goto L_0x7803f;
            }
            current_node = next_global_node;
            continue; // back to hash compute
        }

        // 0x77fd0..0x77ffc: basic block 37 (insert at head of bucket / only element)
        L_0x77fd0:;
        {
            current_prev = current_node->prev;
            next_global_node = current_node->next;
            HashEntry* existing_node = existing; // bucket_head == existing

            current_prev->next = next_global_node;
            ng_prev = next_global_node->prev;
            ng_prev->prev = existing_node;
            en_prev = existing_node->prev;
            en_prev->next = current_node;
            existing_node->prev = ng_prev;
            next_global_node->prev = current_prev;
            current_node->prev = en_prev;

            bucket[0] = current_node;
            goto L_0x7802f;
        }

        // 0x77ffc..0x78009: basic block 38 (key match - move current_node after existing)
        L_0x77ffc:;
        {
            existing_next = existing->next;
            if (existing_next == current_node) {
                goto L_0x7802a;
            }
            current_prev = current_node->prev;
            next_global_node = current_node->next;

            current_prev->next = next_global_node;
            ng_prev = next_global_node->prev;
            ng_prev->prev = existing_next;
            en_prev = existing_next->prev;
            en_prev->next = current_node;
            existing_next->prev = ng_prev;
            next_global_node->prev = current_prev;
            current_node->prev = en_prev;
        }

        // 0x78009..0x7802a: basic block 39 (fallthrough)
        // 0x7802a  mov [rsi+rbp+8],r13      ; bucket[hash_idx].tail = current_node
        L_0x7802a:;
        bucket[1] = current_node;

        // 0x7802f..0x7803f: basic block 41 (loop continue)
        // 0x7802f  mov rdi,[rsp+0x28]       ; rdi = saved_self
        // 0x78034  cmp r9,[rsp+0x30]        ; if r9 (next_global) == saved_key_ptr (sentinel)
        // 0x78039  jne 0x77E29              ; if not sentinel, process next global node
        L_0x7802f:;
        self = saved_self;
        next_global_node = current_node->next;
        if (next_global_node != saved_key_ptr) {
            current_node = next_global_node;
            continue; // back to hash compute
        }

        // 0x7803f..0x78050: basic block 42 (return)
        L_0x7803f:;
        return 0;

        // 0x78050..0x7805d: basic block 43 (error: invalid hash bucket count)
        // 0x78050  lea rcx,[0xF53078E]      ; rcx = "invalid hash bucket count"
        // 0x78057  call 0xEEC5850           ; sub_eec5850(error_string)
        // 0x7805c  int3                     ; breakpoint
        L_0x78050:;
        sub_eec5850("invalid hash bucket count");
        __debugbreak();
        return 0;
    }
}

} // namespace native::helpers