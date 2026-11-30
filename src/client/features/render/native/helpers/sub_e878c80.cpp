// LIFT 0xe878c80 size 0x16d 1.26.62.01 sub_e878c80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e878c80.h"
#include "client/features/render/native/helpers/sub_42c180.h"
#include "client/features/render/native/helpers/sub_eec5850.h"


namespace native::helpers {

LIFT_FN(sub_e878c80, "sub_e878c80", 0xe878c80, sub_e878c80, nullptr);

// Verbatim call instructions from the disassembly of [0xe878c80, 0xe878ded) (rdis `fn` output).
#if 0
0xe878ccb  call 0x42C180
0xe878de7  call 0xEEC5850
#endif

void* sub_e878c80(HashTable* self, std::uint64_t newBucketCount) {
    // Pre-declare all variables to avoid goto initialization skipping
    HashTable* table = self;
    ListHead* oldBuckets = nullptr;
    ListHead* newBucketsArray = nullptr;
    std::uint64_t bucketCount = 0;
    std::uint64_t newBucketArrayBytes = 0;
    ListNode* current = nullptr;
    ListNode* node = nullptr;
    std::uint8_t keyHi = 0;
    std::uint8_t keyLo = 0;
    std::uint64_t hash = 0;
    ListHead* newBuckets = nullptr;
    ListNode* bucketHead = nullptr;
    ListNode* tail = nullptr;
    ListNode* tailNext = nullptr;
    ListNode* nodePrev = nullptr;
    ListNode* nodeNext = nullptr;
    ListNode* tailPrev = nullptr;
    ListNode* tailNextPrev = nullptr;
    ListNode* found = nullptr;
    ListNode* foundNext = nullptr;
    ListNode* nodePrev2 = nullptr;
    ListNode* nodeNext2 = nullptr;
    ListNode* foundNextPrev = nullptr;
    ListNode* nodePrev3 = nullptr;
    ListNode* nodeNext3 = nullptr;
    ListNode* tailPrev2 = nullptr;

    // Variables used in block 1 that must be declared before first goto
    std::uint64_t bucketCountMinus1 = 0;
    unsigned long index = 0;
    std::uint8_t log2BucketCount = 0;

    // 0xe878c80..0xe878c9a: basic block 0
    // 0xe878c80  push rsi
    // 0xe878c81  push rdi
    // 0xe878c82  push rbx
    // 0xe878c83  sub rsp,0x20
    // 0xe878c87  mov rax,0x800000000000001
    // 0xe878c91  cmp rdx,rax
    // 0xe878c94  jae 0xE878DE0
    // -> if newBucketCount >=u 0x800000000000001 goto L_0xe878de0 (error: invalid hash bucket count)
    L_0xe878c80:;
    if (newBucketCount >= 0x800000000000001ULL) {
        goto L_0xe878de0;
    }

    // 0xe878c9a..0xe878ce5: basic block 1
    // 0xe878c9a  mov rsi,rcx           ; rsi = self
    // 0xe878c9d  dec rdx               ; newBucketCount - 1
    // 0xe878ca0  or rdx,1              ; ensure odd (but newBucketCount is power of 2, so this makes it have bit 0 set)
    // 0xe878ca4  bsr rcx,rdx           ; rcx = index of highest set bit (log2)
    // 0xe878ca8  xor ecx,0x3F          ; ecx = 63 - log2(bucketCount)
    // 0xe878cab  neg cl                ; cl = log2(bucketCount) - 63 (two's complement)
    // 0xe878cad  mov ebx,1
    // 0xe878cb2  shl rbx,cl            ; rbx = 1 << log2(bucketCount) = bucketCount
    // 0xe878cb5  lea rax,[rsi+0x18]    ; rax = &self->newBucketsPtr
    // 0xe878cb9  mov rdi,[rsi+8]       ; rdi = self->buckets (old bucket array)
    // 0xe878cbd  mov edx,2
    // 0xe878cc2  shl rdx,cl            ; rdx = 2 * bucketCount = byte size of new bucket array (2 pointers per bucket * bucketCount)
    // 0xe878cc5  mov rcx,rax           ; rcx = &self->newBucketsPtr (vector object for sub_42c180)
    // 0xe878cc8  mov r8,rdi            ; r8 = old buckets (fill value)
    // 0xe878ccb  call 0x42C180         ; sub_42c180(&self->newBucketsPtr, bucketCount, oldBucketsPtr)
    // 0xe878cd0  lea rax,[rbx-1]       ; rax = bucketCount - 1 (mask)
    // 0xe878cd4  mov [rsi+0x30],rax    ; self->bucketMask = bucketCount - 1
    // 0xe878cd8  mov [rsi+0x38],rbx    ; self->bucketCountLog2 = bucketCount (stored as power-of-2 value)
    // 0xe878cdc  mov rax,[rsi+8]       ; rax = self->buckets (old bucket array)
    // 0xe878ce0  mov rax,[rax]         ; rax = first bucket's next pointer (start of first chain)
    // 0xe878ce3  jmp short 0xE878CF9   ; goto main loop
    L_0xe878c9a:;
    bucketCountMinus1 = newBucketCount - 1;
    bucketCountMinus1 |= 1;
    _BitScanReverse64(&index, bucketCountMinus1);
    log2BucketCount = static_cast<std::uint8_t>(63 - index);
    bucketCount = 1ULL << log2BucketCount;
    newBucketsArray = reinterpret_cast<ListHead*>(&table->newBucketsPtr);
    oldBuckets = reinterpret_cast<ListHead*>(table->buckets);
    newBucketArrayBytes = 2 * bucketCount;
    sub_42c180(newBucketsArray, 2 * bucketCount, reinterpret_cast<std::uintptr_t>(oldBuckets));
    table->bucketMask = static_cast<std::uint8_t>(bucketCount - 1);
    table->bucketCountLog2 = static_cast<std::uint8_t>(bucketCount);
    current = reinterpret_cast<ListNode*>(oldBuckets->next);
    goto L_0xe878cf9;

    // 0xe878ce5..0xe878cf0: basic block 2 (nop, fallthrough)
    // 0xe878ce5  nop [rax+rax]
    L_0xe878ce5:;
    // No-op, falls through to L_0xe878cf0

    // 0xe878cf0..0xe878cf9: basic block 3
    // 0xe878cf0  mov [r8+rdx],rcx       ; newBuckets[hashIndex].next = current
    // 0xe878cf4  mov [r8+rdx+8],rcx     ; newBuckets[hashIndex].prev = current
    // -> fallthrough to L_0xe878cf9
    L_0xe878cf0:;
    newBuckets = reinterpret_cast<ListHead*>(table->newBucketsPtr);
    // rdx holds hash index * 16 from previous block
    // But we need to track which hash index we're at. In the asm, rdx is set in block 5.
    // For block 3 (first entry to empty bucket), hash is 0 from initialization path.
    // Actually looking at flow: block 3 is reached from block 5 when bucket is empty.
    // At that point rdx = hash << 4. But block 3 doesn't recompute hash.
    // This is a label that's only reached from block 5's je, so rdx is already set.
    // In C++ we need to handle this differently. Let me restructure.
    // Actually the original uses rdx across blocks. In C++ we'll compute hash in each path.
    // This label is only reached from block 5 when bucket is empty, so we have hash in a variable.
    // But we can't easily replicate register state across gotos. Let me use a different approach.
    // I'll duplicate the initialization logic here since it's only for empty bucket case.
    // The hash index would be in 'hash' variable from block 5.
    newBuckets[hash >> 4].next = current;
    newBuckets[hash >> 4].prev = current;
    // fallthrough

    // 0xe878cf9..0xe878d02: basic block 4
    // 0xe878cf9  cmp rax,rdi           ; compare current node with oldBuckets (sentinel)
    // 0xe878cfc  je 0xE878DD8          ; if current == oldBuckets (end of chain), goto exit
    L_0xe878cf9:;
    if (current == reinterpret_cast<ListNode*>(oldBuckets)) {
        goto L_0xe878dd8;
    }

    // 0xe878d02..0xe878d2e: basic block 5
    // 0xe878d02  mov rcx,rax           ; rcx = current node
    // 0xe878d05  mov rax,[rax]         ; rax = current->next
    // 0xe878d08  movzx r9d,byte ptr [rcx+0x11]  ; r9 = current->keyHi
    // 0xe878d0d  movzx r10d,byte ptr [rcx+0x10] ; r10 = current->keyLo
    // 0xe878d12  mov edx,r10d
    // 0xe878d15  xor dl,r9b            ; dl = keyLo ^ keyHi
    // 0xe878d18  movzx edx,dl
    // 0xe878d1b  and edx,[rsi+0x30]    ; edx &= bucketMask
    // 0xe878d1e  mov r8,[rsi+0x18]     ; r8 = newBucketsArray
    // 0xe878d22  shl edx,4             ; edx *= 16 (size of ListHead)
    // 0xe878d25  mov rbx,[r8+rdx]      ; rbx = newBuckets[hashIndex].next
    // 0xe878d29  cmp rbx,rdi           ; if newBuckets[hashIndex].next == oldBuckets (empty)
    // 0xe878d2c  je short 0xE878CF0    ; goto initialize bucket
    L_0xe878d02:;
    node = current;
    current = current->next;
    keyHi = node->keyHi;
    keyLo = node->keyLo;
    hash = static_cast<std::uint64_t>(keyLo ^ keyHi);
    hash &= table->bucketMask;
    newBuckets = reinterpret_cast<ListHead*>(table->newBucketsPtr);
    hash <<= 4;  // multiply by 16 (size of ListHead)
    bucketHead = reinterpret_cast<ListNode*>(newBuckets[hash >> 4].next);
    if (bucketHead == reinterpret_cast<ListNode*>(oldBuckets)) {
        goto L_0xe878cf0;
    }

    // 0xe878d2e..0xe878d39: basic block 6
    // 0xe878d2e  mov r11,[r8+rdx+8]    ; r11 = newBuckets[hashIndex].prev (tail of chain)
    // 0xe878d33  cmp r10b,[r11+0x10]   ; compare keyLo with tail->keyLo
    // 0xe878d37  jne short 0xE878D70   ; if different, goto search loop
    L_0xe878d2e:;
    tail = reinterpret_cast<ListNode*>(newBuckets[hash >> 4].prev);
    if (keyLo != tail->keyLo) {
        goto L_0xe878d70;
    }

    // 0xe878d39..0xe878d3f: basic block 7
    // 0xe878d39  cmp r9b,[r11+0x11]    ; compare keyHi with tail->keyHi
    // 0xe878d3d  jne short 0xE878D70   ; if different, goto search loop
    L_0xe878d39:;
    if (keyHi != tail->keyHi) {
        goto L_0xe878d70;
    }

    // 0xe878d3f..0xe878d47: basic block 8
    // 0xe878d3f  mov r9,[r11]          ; r9 = tail->next
    // 0xe878d42  cmp r9,rcx            ; if tail->next == current node
    // 0xe878d45  je short 0xE878D68    ; goto insert at tail
    L_0xe878d3f:;
    tailNext = tail->next;
    if (tailNext == node) {
        goto L_0xe878d68;
    }

    // 0xe878d47..0xe878d68: basic block 9 - unlink node from old position and relink
    // 0xe878d47  mov r10,[rcx+8]       ; r10 = node->prev
    // 0xe878d4b  mov [r10],rax         ; node->prev->next = node->next (rax)
    // 0xe878d4e  mov r11,[rax+8]       ; r11 = node->next->prev
    // 0xe878d52  mov [r11],r9          ; node->next->prev = tail
    // 0xe878d55  mov rbx,[r9+8]        ; rbx = tail->prev
    // 0xe878d59  mov [rbx],rcx         ; tail->prev->next = node
    // 0xe878d5c  mov [r9+8],r11        ; tail->prev = node->next->prev
    // 0xe878d60  mov [rax+8],r10       ; node->next->prev = node->prev
    // 0xe878d64  mov [rcx+8],rbx       ; node->prev = tail->prev
    L_0xe878d47:;
    nodePrev = node->prev;
    nodeNext = node->next;
    tailPrev = tail->prev;
    tailNextPrev = tailNext->prev;

    nodePrev->next = nodeNext;
    nodeNext->prev = tail;
    tailPrev->next = node;
    tail->prev = tailNextPrev;
    tailNext->prev = nodePrev;
    node->prev = tailPrev;

    // fallthrough to L_0xe878d68

    // 0xe878d68..0xe878d6f: basic block 10
    // 0xe878d68  mov [r8+rdx+8],rcx    ; newBuckets[hashIndex].prev = node (new tail)
    // 0xe878d6d  jmp short 0xE878CF9   ; goto next node
    L_0xe878d68:;
    newBuckets[hash >> 4].prev = node;
    goto L_0xe878cf9;

    // 0xe878d6f..0xe878d70: basic block 11 (nop, fallthrough)
    L_0xe878d6f:;
    // fallthrough

    // 0xe878d70..0xe878d75: basic block 12
    // 0xe878d70  cmp rbx,r11           ; compare bucketHead (rbx) with tail (r11)
    // 0xe878d73  je short 0xE878DAE    ; if bucket has only one node, goto insert at head
    L_0xe878d70:;
    if (bucketHead == tail) {
        goto L_0xe878dae;
    }

    // 0xe878d75..0xe878d7f: basic block 13
    // 0xe878d75  mov r11,[r11+8]       ; r11 = tail->prev (move backwards)
    // 0xe878d79  cmp r10b,[r11+0x10]   ; compare keyLo with r11->keyLo
    // 0xe878d7d  jne short 0xE878D70   ; if different, continue loop
    L_0xe878d75:;
    tail = tail->prev;
    if (keyLo != tail->keyLo) {
        goto L_0xe878d70;
    }

    // 0xe878d7f..0xe878d85: basic block 14
    // 0xe878d7f  cmp r9b,[r11+0x11]    ; compare keyHi with r11->keyHi
    // 0xe878d83  jne short 0xE878D70   ; if different, continue loop
    L_0xe878d7f:;
    if (keyHi != tail->keyHi) {
        goto L_0xe878d70;
    }

    // 0xe878d85..0xe878dae: basic block 15 - found matching node in middle, move it to tail
    // 0xe878d85  mov rdx,[r11]         ; rdx = found->next
    // 0xe878d88  mov r8,[rcx+8]        ; r8 = node->prev
    // 0xe878d8c  mov [r8],rax          ; node->prev->next = node->next
    // 0xe878d8f  mov r9,[rax+8]        ; r9 = node->next->prev
    // 0xe878d93  mov [r9],rdx          ; node->next->prev = found->next
    // 0xe878d96  mov r10,[rdx+8]       ; r10 = found->next->prev
    // 0xe878d9a  mov [r10],rcx         ; found->next->prev->next = node
    // 0xe878d9d  mov [rdx+8],r9        ; found->next->prev = node->next->prev
    // 0xe878da1  mov [rax+8],r8        ; node->next->prev = node->prev
    // 0xe878da5  mov [rcx+8],r10       ; node->prev = found->next->prev
    // 0xe878da9  jmp 0xE878CF9         ; goto next node
    L_0xe878d85:;
    found = tail;
    foundNext = found->next;
    nodePrev2 = node->prev;
    nodeNext2 = node->next;
    foundNextPrev = foundNext->prev;

    nodePrev2->next = nodeNext2;
    nodeNext2->prev = foundNext;
    foundNextPrev->next = node;
    foundNext->prev = nodeNext2->prev;
    nodeNext2->prev = nodePrev2;
    node->prev = foundNextPrev;

    goto L_0xe878cf9;

    // 0xe878dae..0xe878dd8: basic block 16 - bucket has only one node, insert at head
    // 0xe878dae  mov r9,[rcx+8]        ; r9 = node->prev
    // 0xe878db2  mov [r9],rax          ; node->prev->next = node->next
    // 0xe878db5  mov r10,[rax+8]       ; r10 = node->next->prev
    // 0xe878db9  mov [r10],r11         ; node->next->prev = tail (which equals bucketHead)
    // 0xe878dbc  mov rbx,[r11+8]       ; rbx = tail->prev
    // 0xe878dc0  mov [rbx],rcx         ; tail->prev->next = node
    // 0xe878dc3  mov [r11+8],r10       ; tail->prev = node->next->prev
    // 0xe878dc7  mov [rax+8],r9        ; node->next->prev = node->prev
    // 0xe878dcb  mov [rcx+8],rbx       ; node->prev = tail->prev
    // 0xe878dcf  mov [r8+rdx],rcx      ; newBuckets[hashIndex].next = node (new head)
    // 0xe878dd3  jmp 0xE878CF9         ; goto next node
    L_0xe878dae:;
    nodePrev3 = node->prev;
    nodeNext3 = node->next;
    tailPrev2 = tail->prev;

    nodePrev3->next = nodeNext3;
    nodeNext3->prev = tail;
    tailPrev2->next = node;
    tail->prev = nodeNext3->prev;
    nodeNext3->prev = nodePrev3;
    node->prev = tailPrev2;
    newBuckets[hash >> 4].next = node;

    goto L_0xe878cf9;

    // 0xe878dd8..0xe878de0: basic block 17 - exit, all nodes processed
    // 0xe878dd8  add rsp,0x20
    // 0xe878ddc  pop rbx
    // 0xe878ddd  pop rdi
    // 0xe878dde  pop rsi
    // 0xe878ddf  ret
    L_0xe878dd8:;
    return reinterpret_cast<void*>(table->newBucketsPtr);

    // 0xe878de0..0xe878ded: basic block 18 - error path
    // 0xe878de0  lea rcx,[0xF53078E]   ; "invalid hash bucket count"
    // 0xe878de7  call 0xEEC5850        ; std::_Xlength_error
    // 0xe878dec  int3
    L_0xe878de0:;
    sub_eec5850("invalid hash bucket count");
    __debugbreak();  // int3 - never returns
    __assume(0);  // unreachable, suppress C4715
}

} // namespace native::helpers