// LIFT 0xe906cd0 size 0x260 1.26.62.01 sub_e906cd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e906cd0.h"


namespace native::helpers {

LIFT_FN(sub_e906cd0, "sub_e906cd0", 0xe906cd0, sub_e906cd0, nullptr);

// Verbatim call instructions from the disassembly of [0xe906cd0, 0xe906f30) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe906dfa  call 0xEEC6EB0
0xe906ec1  call qword ptr [0xF99FFA0]
0xe906ee4  call qword ptr [0xF99FFA0]
0xe906f06  call 0xEEC6EC0
0xe906f18  call 0x9BC830
0xe906f22  call 0x75720
0xe906f2a  call 0x9BC830
#endif

// Layout assertions for liftcheck
static_assert(offsetof(StringMap, bucketHead) == 0x8, "StringMap bucketHead offset");
static_assert(offsetof(StringMap, buckets) == 0x18, "StringMap buckets offset");
static_assert(offsetof(StringMap, bucketMask) == 0x30, "StringMap bucketMask offset");
static_assert(sizeof(StringMap) >= 0x31, "StringMap sizeof lower bound");

static_assert(offsetof(StringViewOut, inlineData) == 0x0, "StringViewOut inlineData offset");
static_assert(offsetof(StringViewOut, length) == 0x10, "StringViewOut length offset");
static_assert(offsetof(StringViewOut, capacity) == 0x18, "StringViewOut capacity offset");
static_assert(offsetof(StringViewOut, success) == 0x20, "StringViewOut success offset");
static_assert(sizeof(StringViewOut) >= 0x21, "StringViewOut sizeof lower bound");

static_assert(offsetof(StringViewIn, dataOrPtr) == 0x0, "StringViewIn dataOrPtr offset");
static_assert(offsetof(StringViewIn, length) == 0x10, "StringViewIn length offset");
static_assert(offsetof(StringViewIn, capacity) == 0x18, "StringViewIn capacity offset");
static_assert(sizeof(StringViewIn) >= 0x20, "StringViewIn sizeof lower bound");

static_assert(offsetof(MapEntry, keyData) == 0x0, "MapEntry keyData offset");
static_assert(offsetof(MapEntry, keyPtr) == 0x10, "MapEntry keyPtr offset");
static_assert(offsetof(MapEntry, keyLen) == 0x20, "MapEntry keyLen offset");
static_assert(offsetof(MapEntry, keyCap) == 0x28, "MapEntry keyCap offset");
static_assert(offsetof(MapEntry, valuePtr) == 0x30, "MapEntry valuePtr offset");
static_assert(offsetof(MapEntry, valueData) == 0x40, "MapEntry valueData offset");
static_assert(offsetof(MapEntry, valueCap) == 0x48, "MapEntry valueCap offset");
static_assert(sizeof(MapEntry) >= 0x50, "MapEntry sizeof lower bound");

// Ranges: every instruction of [0xe906cd0, 0xe906f30) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

StringViewOut* sub_e906cd0(StringMap* map, StringViewOut* out, const StringViewIn* key) {
    // Pre-declare all variables to avoid goto initialization skipping errors
    std::uint64_t keyLen = key->length;
    const std::uint8_t* keyData = nullptr;
    std::uint64_t hash = 0xCBF29CE484222325ULL;
    const std::uint64_t fnvPrime = 0x100000001B3ULL;
    std::uint64_t lenAligned = 0;
    std::uint64_t idx = 0;
    const std::uint8_t* tailPtr = nullptr;
    std::uint64_t tailIdx = 0;
    std::uint64_t bucketIndex = 0;
    MapEntry* bucketHead = nullptr;
    MapEntry* buckets = nullptr;
    MapEntry* entry = nullptr;
    MapEntry* bucketEnd = nullptr;
    const void* entryKeyData = nullptr;
    int cmpResult = 0;
    std::uint64_t valueData = 0;
    char* valueInline = nullptr;
    std::uint64_t allocLen = 0;
    std::uint64_t roundedLen = 0;
    std::uint64_t minAlloc = 0x16;
    std::uint64_t allocSize = 0;
    void* allocatorObj = nullptr;
    void** vtable = nullptr;
    using AllocFn = void* (*)(void*, std::size_t);
    AllocFn allocateFn = nullptr;
    void* allocatedPtr = nullptr;
    std::uint64_t copyLen = 0;

    // 0xe906cd0..0xe906cee: basic block 0
    // 0xe906cd0  push r15
    // 0xe906cd2  push r14
    // 0xe906cd4  push r12
    // 0xe906cd6  push rsi
    // 0xe906cd7  push rdi
    // 0xe906cd8  push rbx
    // 0xe906cd9  sub rsp,0x28
    // 0xe906cdd  mov rdi,r8
    // 0xe906ce0  mov rsi,rdx
    // 0xe906ce3  mov rbx,[r8+0x10]
    // 0xe906ce7  cmp qword ptr [r8+0x18],0x10
    // 0xe906cec  jb short 0xE906CF1
    // -> if key->capacity <u 0x10 goto L_0xe906cf1 (short string, data inline)
    // -> if key->capacity >=u 0x10 goto L_0xe906cee (long string, data at key->dataOrPtr)
    
    if (key->capacity >= 0x10) {
        // 0xe906cee..0xe906cf1: basic block 1
        // 0xe906cee  mov rdi,[rdi]
        // -> if fallthrough goto L_0xe906cf1
        // Long string: data pointer is at key->dataOrPtr
        keyData = reinterpret_cast<const std::uint8_t*>(key->dataOrPtr);
    } else {
        // 0xe906cf1..0xe906cf6: basic block 2
        // 0xe906cf1  test rbx,rbx
        // 0xe906cf4  je short 0xE906D1A
        // -> if keyLen == 0 goto L_0xe906d1a (empty string, skip hash)
        // -> if keyLen != 0 goto L_0xe906cf6
        if (keyLen == 0) {
            goto L_hash_done_empty;
        }
        // Short string: data is inline at key->dataOrPtr (first 16 bytes)
        keyData = reinterpret_cast<const std::uint8_t*>(&key->dataOrPtr);
    }

    // 0xe906cf6..0xe906d0b: basic block 3
    // 0xe906cf6  mov eax,ebx
    // 0xe906cf8  and eax,3
    // 0xe906cfb  mov rdx,0x100000001B3
    // 0xe906d05  cmp rbx,4
    // 0xe906d09  jae short 0xE906D29
    // -> if keyLen >=u 0x4 goto L_0xe906d29 (vectorized hash)
    // -> if keyLen <u 0x4 goto L_0xe906d0b (scalar tail)
    
    if (keyLen < 4) {
        // 0xe906d0b..0xe906d1a: basic block 4
        // 0xe906d0b  mov r9,0xCBF29CE484222325
        // 0xe906d15  xor r8d,r8d
        // 0xe906d18  jmp short 0xE906D81
        // -> if jmp goto L_0xe906d81 (scalar loop for len < 4)
        goto L_hash_scalar;
    }

    // 0xe906d29..0xe906d40: basic block 6
    // 0xe906d29  mov r10,rbx
    // 0xe906d2c  and r10,0xFFFFFFFFFFFFFFFC
    // 0xe906d30  mov r9,0xCBF29CE484222325
    // 0xe906d3a  xor r8d,r8d
    // 0xe906d3d  nop [rax]
    // -> if fallthrough goto L_0xe906d40
    // Vectorized hash: process 4 bytes at a time
    lenAligned = keyLen & ~3ULL;
    idx = 0;

    // 0xe906d40..0xe906d7c: basic block 7
    // 0xe906d40  movzx r11d,byte ptr [rdi+r8]
    // 0xe906d45  xor r11,r9
    // 0xe906d48  imul r11,rdx
    // 0xe906d4c  movzx r9d,byte ptr [rdi+r8+1]
    // 0xe906d52  xor r9,r11
    // 0xe906d55  imul r9,rdx
    // 0xe906d59  movzx r11d,byte ptr [rdi+r8+2]
    // 0xe906d5f  xor r11,r9
    // 0xe906d62  imul r11,rdx
    // 0xe906d66  movzx r9d,byte ptr [rdi+r8+3]
    // 0xe906d6c  xor r9,r11
    // 0xe906d6f  imul r9,rdx
    // 0xe906d73  add r8,4
    // 0xe906d77  cmp r10,r8
    // 0xe906d7a  jne short 0xE906D40
    // -> if idx != lenAligned goto L_0xe906d40
    // -> if idx == lenAligned goto L_0xe906d7c
    for (; idx < lenAligned; idx += 4) {
        hash ^= keyData[idx];
        hash *= fnvPrime;
        hash ^= keyData[idx + 1];
        hash *= fnvPrime;
        hash ^= keyData[idx + 2];
        hash *= fnvPrime;
        hash ^= keyData[idx + 3];
        hash *= fnvPrime;
    }

    // 0xe906d7c..0xe906d81: basic block 8
    // 0xe906d7c  test rax,rax
    // 0xe906d7f  je short 0xE906DA7
    // -> if (keyLen & 3) == 0 goto L_0xe906da7 (no tail bytes)
    // -> if (keyLen & 3) != 0 goto L_0xe906d81 (process tail)
    if ((keyLen & 3) == 0) {
        goto L_hash_done;
    }

L_hash_scalar:; // L_0xe906d81..0xe906d90: basic block 9
    // 0xe906d81  add r8,rdi
    // 0xe906d84  xor r10d,r10d
    // 0xe906d87  mov r11,r9
    // 0xe906d8a  nop [rax+rax]
    // -> if fallthrough goto L_0xe906d90
    // Scalar tail processing
    tailPtr = keyData + lenAligned;
    tailIdx = 0;

    // 0xe906d90..0xe906da7: basic block 10
    // 0xe906d90  movzx r9d,byte ptr [r8+r10]
    // 0xe906d95  xor r9,r11
    // 0xe906d98  imul r9,rdx
    // 0xe906d9c  inc r10
    // 0xe906d9f  mov r11,r9
    // 0xe906da2  cmp rax,r10
    // 0xe906da5  jne short 0xE906D90
    // -> if tailIdx != tailLen goto L_0xe906d90
    // -> if tailIdx == tailLen goto L_0xe906da7
    for (; tailIdx < (keyLen & 3); ++tailIdx) {
        hash ^= tailPtr[tailIdx];
        hash *= fnvPrime;
    }

L_hash_done:;
L_hash_done_empty:; // L_0xe906da7..0xe906dc5: basic block 11
    // 0xe906da7  and r9,[rcx+0x30]
    // 0xe906dab  mov r15,[rcx+8]
    // 0xe906daf  mov rax,[rcx+0x18]
    // 0xe906db3  shl r9,4
    // 0xe906db7  mov r14,[rax+r9+8]
    // 0xe906dbc  cmp r14,r15
    // 0xe906dbf  je 0xE906E50
    // -> if bucketEntry == bucketHead (empty bucket) goto L_0xe906e50 (not found)
    // -> if bucketEntry != bucketHead goto L_0xe906dc5 (traverse bucket)
    bucketIndex = (hash & map->bucketMask) << 4;
    bucketHead = reinterpret_cast<MapEntry*>(map->bucketHead);
    buckets = reinterpret_cast<MapEntry*>(map->buckets);
    entry = reinterpret_cast<MapEntry*>(reinterpret_cast<std::uintptr_t>(buckets) + bucketIndex + 8);
    
    if (entry == bucketHead) {
        goto L_not_found;
    }

    // 0xe906dc5..0xe906dce: basic block 12
    // 0xe906dc5  mov r12,[rax+r9]
    // 0xe906dc9  test rbx,rbx
    // 0xe906dcc  je short 0xE906E29
    // -> if keyLen == 0 goto L_0xe906e29 (empty key special case)
    // -> if keyLen != 0 goto L_0xe906dce
    bucketEnd = reinterpret_cast<MapEntry*>(reinterpret_cast<std::uintptr_t>(buckets) + bucketIndex);
    
    if (keyLen == 0) {
        goto L_empty_key_search;
    }

L_compare_key_len:; // 0xe906dce..0xe906dd6: basic block 13
    // 0xe906dce  xchg ax,ax
    // 0xe906dd0  cmp rbx,[r14+0x20]
    // 0xe906dd4  jne short 0xE906E03
    // -> if keyLen != entry->keyLen goto L_0xe906e03 (next entry)
    // -> if keyLen == entry->keyLen goto L_0xe906dd6 (compare content)
    if (keyLen != entry->keyLen) {
        goto L_next_entry;
    }

    // 0xe906dd6..0xe906ddd: basic block 14
    // 0xe906dd6  cmp qword ptr [r14+0x28],0x10
    // 0xe906ddb  jb short 0xE906DF0
    // -> if entry->keyCap <u 0x10 goto L_0xe906df0 (entry key inline)
    // -> if entry->keyCap >=u 0x10 goto L_0xe906ddd (entry key long)
    if (entry->keyCap >= 0x10) {
        // 0xe906ddd..0xe906de3: basic block 15
        // 0xe906ddd  mov rdx,[r14+0x10]
        // 0xe906de1  jmp short 0xE906DF4
        // -> if jmp goto L_0xe906df4
        entryKeyData = reinterpret_cast<const void*>(entry->keyPtr);
    } else {
        // 0xe906df0..0xe906df4: basic block 17
        // 0xe906df0  lea rdx,[r14+0x10]
        // -> if fallthrough goto L_0xe906df4
        // For short entry key, comparison uses address of keyPtr field (+0x10)
        entryKeyData = reinterpret_cast<const void*>(&entry->keyPtr);
    }

L_compare_keys:; // 0xe906df4..0xe906e03: basic block 18
    // 0xe906df4  mov rcx,rdi
    // 0xe906df7  mov r8,rbx
    // 0xe906dfa  call 0xEEC6EB0
    // 0xe906dff  test eax,eax
    // 0xe906e01  je short 0xE906E30
    // -> if strings equal (compare returns 0) goto L_0xe906e30 (copy value)
    // -> if strings not equal goto L_0xe906e03 (continue search)
    cmpResult = sub_eec6eb0(keyData, entryKeyData, keyLen);
    if (cmpResult == 0) {
        // Equal - copy value
        goto L_copy_value;
    }

L_continue_search:; // 0xe906e03..0xe906e08: basic block 19
    // 0xe906e03  cmp r14,r12
    // 0xe906e06  je short 0xE906E50
    // -> if entry == bucketEnd goto L_0xe906e50 (not found)
    // -> if entry != bucketEnd goto L_0xe906e08
    if (entry == bucketEnd) {
        goto L_not_found;
    }

L_next_entry:; // 0xe906e08..0xe906e12: basic block 20
    // 0xe906e08  mov r14,[r14+8]
    // 0xe906e0c  cmp rbx,[r14+0x20]
    // 0xe906e10  je short 0xE906DD6
    // -> if keyLen == nextEntry->keyLen goto L_0xe906dd6 (compare)
    // -> if keyLen != nextEntry->keyLen goto L_0xe906e12
    // Next pointer is at entry+0x08 (keyData[1])
    entry = reinterpret_cast<MapEntry*>(entry->keyData[1]);
    if (keyLen == entry->keyLen) {
        goto L_compare_key_len;
    }

    // 0xe906e12..0xe906e14: basic block 21
    // 0xe906e12  jmp short 0xE906E03
    // -> if jmp goto L_0xe906e03
    goto L_continue_search;

L_empty_key_search:; // 0xe906e29..0xe906e30: basic block 25/26
    // 0xe906e29  cmp qword ptr [r14+0x20],0
    // 0xe906e2e  jne short 0xE906E20
    // -> if nextEntry->keyLen != 0 goto L_0xe906e20
    // -> if nextEntry->keyLen == 0 goto L_0xe906e30
    // 0xe906e20..0xe906e25: basic block 23
    // 0xe906e20  cmp r14,r12
    // 0xe906e23  je short 0xE906E50
    // -> if entry == bucketEnd goto L_0xe906e50
    // -> if entry != bucketEnd goto L_0xe906e25
    // 0xe906e25..0xe906e29: basic block 24
    // 0xe906e25  mov r14,[r14+8]
    // -> if fallthrough goto L_0xe906e29
    // 0xe906e30..0xe906e35: basic block 26
    // 0xe906e30  cmp r14,r15
    // 0xe906e33  je short 0xE906E50
    // -> if entry == bucketHead goto L_0xe906e50 (not found)
    // -> if entry != bucketHead goto L_0xe906e35 (copy value - empty key match)
    while (true) {
        if (entry->keyLen != 0) {
            if (entry == bucketEnd) {
                goto L_not_found;
            }
            entry = reinterpret_cast<MapEntry*>(entry->keyData[1]);
            continue;
        }
        if (entry == bucketHead) {
            goto L_not_found;
        }
        goto L_copy_value;
    }

L_copy_value:; // 0xe906e35..0xe906e4a: basic block 27 - FOUND: copy value to output
    // 0xe906e35  xorps xmm0,xmm0
    // 0xe906e38  movups [rsi+0x10],xmm0
    // 0xe906e3c  movups [rsi],xmm0
    // 0xe906e3f  mov rdi,[r14+0x40]
    // 0xe906e43  cmp qword ptr [r14+0x48],0x10
    // 0xe906e48  jb short 0xE906E66
    // -> if valueCap < 0x10 goto L_0xe906e66 (value inline)
    // -> if valueCap >= 0x10 goto L_0xe906e4a (value long)
    // Zero output first (16 bytes at +0x00, 16 bytes at +0x10)
    *reinterpret_cast<__m128i*>(&out->inlineData[0]) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&out->length) = _mm_setzero_si128();

    valueData = entry->valueData; // at +0x40: inline value ptr or length
    
    if (entry->valueCap < 0x10) {
        // 0xe906e66..0xe906e6a: basic block 31
        // 0xe906e66  add r14,0x30
        // -> if fallthrough goto L_0xe906e6a
        // Inline value: data at entry+0x30 (valuePtr field repurposed as 16-byte inline storage)
        valueInline = reinterpret_cast<char*>(entry) + 0x30;
        
        // 0xe906e6a..0xe906e73: basic block 32
        // 0xe906e6a  test rdi,rdi
        // 0xe906e6d  js 0xE906F22
        // -> if valueData < 0 goto L_0xe906f22 (error)
        // -> if valueData >= 0 goto L_0xe906e73
        if (static_cast<std::intptr_t>(valueData) < 0) {
            goto L_error_negative;
        }

        // 0xe906e73..0xe906e79: basic block 33
        // 0xe906e73  cmp rdi,0xF
        // 0xe906e77  ja short 0xE906E8E
        // -> if valueData > 0xF goto L_0xe906e8e (allocate output buffer)
        // -> if valueData <= 0xF goto L_0xe906e79 (inline copy)
        if (valueData > 0xF) {
            goto L_alloc_output_buffer;
        }

        // 0xe906e79..0xe906e8e: basic block 34
        // 0xe906e79  mov [rsi+0x10],rdi
        // 0xe906e7d  mov qword ptr [rsi+0x18],0xF
        // 0xe906e85  movups xmm0,[r14]
        // 0xe906e89  movups [rsi],xmm0
        // 0xe906e8c  jmp short 0xE906F0B
        // -> if jmp goto L_0xe906f0b (success)
        out->length = valueData;
        out->capacity = 0xF;
        *reinterpret_cast<__m128i*>(&out->inlineData[0]) = *reinterpret_cast<__m128i*>(valueInline);
        goto L_success;
    } else {
        // 0xe906e4a..0xe906e50: basic block 28
        // 0xe906e4a  mov r14,[r14+0x30]
        // 0xe906e4e  jmp short 0xE906E6A
        // -> if jmp goto L_0xe906e6a
        // Long value: valuePtr at entry+0x30 points to data, valueData at +0x40 is length
        valueInline = reinterpret_cast<char*>(entry->valuePtr);
        
        // 0xe906e6a..0xe906e73: basic block 32 (rejoined)
        // 0xe906e6a  test rdi,rdi
        // 0xe906e6d  js 0xE906F22
        if (static_cast<std::intptr_t>(valueData) < 0) {
            goto L_error_negative;
        }

        // 0xe906e73..0xe906e79: basic block 33
        if (valueData > 0xF) {
            goto L_alloc_output_buffer;
        }

        // 0xe906e79..0xe906e8e: basic block 34
        out->length = valueData;
        out->capacity = 0xF;
        *reinterpret_cast<__m128i*>(&out->inlineData[0]) = *reinterpret_cast<__m128i*>(valueInline);
        goto L_success;
    }

L_not_found:; // 0xe906e50..0xe906e52: basic block 29
    // 0xe906e50  xor eax,eax
    // -> if fallthrough goto L_0xe906e52
    out->success = 0;
    goto L_return;

L_return:; // 0xe906e52..0xe906e66: basic block 30
    // 0xe906e52  mov [rsi+0x20],al
    // 0xe906e55  mov rax,rsi
    // 0xe906e58  add rsp,0x28
    // 0xe906e5c  pop rbx
    // 0xe906e5d  pop rdi
    // 0xe906e5e  pop rsi
    // 0xe906e5f  pop r12
    // 0xe906e61  pop r14
    // 0xe906e63  pop r15
    // 0xe906e65  ret
    return out;

L_alloc_output_buffer:; // 0xe906e8e..0xe906eba: basic block 35
    // 0xe906e8e  mov rdx,rdi
    // 0xe906e91  or rdx,0xF
    // 0xe906e95  cmp rdx,0x17
    // 0xe906e99  mov r15d,0x16
    // 0xe906e9f  cmovae r15,rdx
    // 0xe906ea3  mov rcx,[0x1233E1A8]
    // 0xe906eaa  mov rax,[rcx]
    // 0xe906ead  mov rax,[rax+8]
    // 0xe906eb1  cmp rdx,0xFFF
    // 0xe906eb8  jb short 0xE906EDD
    // -> if (valueLen|0xF) < 0xFFF goto L_0xe906edd (small alloc)
    // -> if (valueLen|0xF) >= 0xFFF goto L_0xe906eba (large alloc)
    allocLen = valueData; // valueData holds length here
    roundedLen = (allocLen | 0xF);
    allocSize = (roundedLen >= minAlloc) ? roundedLen : minAlloc;
    
    // Get allocator from global: [0x1233E1A8] -> vtable -> [rax+8]
    allocatorObj = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void***>(allocatorObj);
    allocateFn = reinterpret_cast<AllocFn>(vtable[1]); // [rax+8]
    
    allocatedPtr = nullptr;
    
    if (allocSize < 0xFFF) {
        // 0xe906edd..0xe906ef2: basic block 38
        // 0xe906edd  lea rbx,[r15+1]
        // 0xe906ee1  mov rdx,rbx
        // 0xe906ee4  call qword ptr [0xF99FFA0]
        // 0xe906eea  mov rcx,rax
        // 0xe906eed  test rax,rax
        // 0xe906ef0  je short 0xE906F27
        // -> if alloc failed goto L_0xe906f27 (OOM)
        // -> if alloc success goto L_0xe906ef2
        // Note: call qword ptr [0xF99FFA0] is guarded indirect call - calls rax (allocateFn)
        allocatedPtr = allocateFn(allocatorObj, allocSize + 1);
        if (!allocatedPtr) {
            goto L_oom;
        }
        // For small alloc, use raw pointer
        valueInline = reinterpret_cast<char*>(entry->valueCap < 0x10 ? (reinterpret_cast<char*>(entry) + 0x30) : reinterpret_cast<char*>(entry->valuePtr));
    } else {
        // 0xe906eba..0xe906ecc: basic block 36
        // 0xe906eba  lea rbx,[r15+0x28]
        // 0xe906ebe  mov rdx,rbx
        // 0xe906ec1  call qword ptr [0xF99FFA0]
        // 0xe906ec7  test rax,rax
        // 0xe906eca  je short 0xE906F12
        // -> if alloc failed goto L_0xe906f12
        // -> if alloc success goto L_0xe906ecc
        allocatedPtr = allocateFn(allocatorObj, allocSize + 0x28);
        if (!allocatedPtr) {
            // 0xe906f12..0xe906f22: basic block 41
            // 0xe906f12  mov rcx,rbx
            // 0xe906f15  mov rbx,rax
            // 0xe906f18  call 0x9BC830
            // 0xe906f1d  mov rax,rbx
            // 0xe906f20  jmp short 0xE906ECC
            sub_9bc830(reinterpret_cast<void*>(allocSize + 0x28));
            allocatedPtr = nullptr;
        }
        // 0xe906ecc..0xe906edd: basic block 37
        // 0xe906ecc  mov rcx,rax
        // 0xe906ecf  add rcx,0x27
        // 0xe906ed3  and rcx,0xFFFFFFFFFFFFFFE0
        // 0xe906ed7  mov [rcx-8],rax
        // 0xe906edb  jmp short 0xE906EF2
        // Align returned pointer to 32 bytes, store original at [aligned-8], use aligned as data pointer
        std::uintptr_t rawPtr = reinterpret_cast<std::uintptr_t>(allocatedPtr);
        std::uintptr_t alignedPtr = (rawPtr + 0x27) & ~0x1F;
        *reinterpret_cast<void**>(alignedPtr - 8) = allocatedPtr;
        allocatedPtr = reinterpret_cast<void*>(alignedPtr);
        valueInline = reinterpret_cast<char*>(entry->valueCap < 0x10 ? (reinterpret_cast<char*>(entry) + 0x30) : reinterpret_cast<char*>(entry->valuePtr));
    }

    // 0xe906ef2..0xe906f0b: basic block 39
    // 0xe906ef2  mov [rsi],rcx
    // 0xe906ef5  mov [rsi+0x10],rdi
    // 0xe906ef9  mov [rsi+0x18],r15
    // 0xe906efd  inc rdi
    // 0xe906f00  mov rdx,r14
    // 0xe906f03  mov r8,rdi
    // 0xe906f06  call 0xEEC6EC0
    // -> if fallthrough goto L_0xe906f0b
    out->inlineData[0] = reinterpret_cast<std::uint64_t>(allocatedPtr);
    out->length = allocLen;
    out->capacity = allocSize;
    copyLen = allocLen + 1; // inc rdi
    sub_eec6ec0(allocatedPtr, valueInline, copyLen);

L_success:; // 0xe906f0b..0xe906f12: basic block 40
    // 0xe906f0b  mov al,1
    // 0xe906f0d  jmp 0xE906E52
    // -> if jmp goto L_0xe906e52
    out->success = 1;
    goto L_return;

L_error_negative:; // 0xe906f22..0xe906f27: basic block 42
    // 0xe906f22  call 0x75720
    // -> if fallthrough goto L_0xe906f27
    sub_75720(); // noreturn
    __assume(0);

L_oom:; // 0xe906f27..0xe906f30: basic block 43
    // 0xe906f27  mov rcx,rbx
    // 0xe906f2a  call 0x9BC830
    // 0xe906f2f  int3
    sub_9bc830(reinterpret_cast<void*>(allocSize < 0xFFF ? (allocSize + 1) : (allocSize + 0x28)));
    __assume(0);
}

} // namespace native::helpers