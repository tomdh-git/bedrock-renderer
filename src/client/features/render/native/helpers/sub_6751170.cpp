// LIFT 0x6751170 size 0x5dc 1.26.62.01 sub_6751170
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6751170.h"


namespace native::helpers {

LIFT_FN(sub_6751170, "sub_6751170", 0x6751170, sub_6751170, nullptr);

// Verbatim call instructions from the disassembly of [0x6751170, 0x675174c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
#endif

// FNV-1a 64-bit constants
constexpr std::uint64_t FNV_OFFSET_BASIS = 0xBF29CE484222325ULL;
constexpr std::uint64_t FNV_PRIME = 0x100000001B3ULL;

// Hash table lookup - matches the inlined lookup pattern in the assembly
// Returns pointer to HashEntry if found, or nullptr
static const HashEntry* HashTableLookup(std::uint64_t mask, const std::uint64_t* entries, const void* vtableSentinel, std::uint16_t key) {
    std::uint64_t hash = FNV_OFFSET_BASIS;
    std::uint8_t keyLow = static_cast<std::uint8_t>(key);
    hash ^= keyLow;
    hash *= FNV_PRIME;
    std::uint8_t keyHigh = static_cast<std::uint8_t>(key >> 8);
    hash ^= keyHigh;
    hash *= FNV_PRIME;
    
    const HashEntry* const* buckets = reinterpret_cast<const HashEntry* const*>(entries);
    const HashEntry* sentinel = reinterpret_cast<const HashEntry*>(vtableSentinel);
    std::uint64_t bucketIndex = hash & mask;
    const HashEntry* entry = buckets[bucketIndex];
    
    if (entry == sentinel) return nullptr;
    if (entry->keyLow == keyLow) return entry;
    
    const HashEntry* head = entry;
    while (true) {
        entry = reinterpret_cast<const HashEntry*>(entry->vtable);
        if (entry == head) return nullptr;
        if (entry->keyLow == keyLow) return entry;
    }
}

void sub_6751170(FrameGraphBuilder* builder, const FrameGraphSource* source, const FrameGraphConfig* config, const FrameGraphHashTables* tables) {
    // Declare all variables at function top to avoid goto initialization issues
    FrameGraphBuilder* rax = builder;
    const void* hashTablePtr = nullptr;
    std::uint64_t rdx = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    __m128 xmm4 = _mm_setzero_ps();
    __m128 xmm5 = _mm_setzero_ps();
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    __m128 xmm8 = _mm_setzero_ps();
    __m128 xmm9 = _mm_setzero_ps();
    __m128 xmm10 = _mm_setzero_ps();
    __m128 xmm11 = _mm_setzero_ps();
    __m128 xmm12 = _mm_setzero_ps();
    __m128 xmm13 = _mm_setzero_ps();
    __m128 xmm14 = _mm_setzero_ps();
    __m128 xmm15 = _mm_setzero_ps();
    __m128 stack_xmm10 = _mm_setzero_ps();
    __m128 stack_xmm20 = _mm_setzero_ps();
    __m128 stack_xmm30 = _mm_setzero_ps();
    __m128 stack_xmm40 = _mm_setzero_ps();
    __m128 stack_xmm50 = _mm_setzero_ps();
    __m128 stack_xmm60 = _mm_setzero_ps();
    const std::uint8_t* tableBase = nullptr;
    const std::uint8_t* entryBase = nullptr;
    std::uint8_t byteIndex = 0;
    std::uint64_t rbx = 0;
    float floatVal = 0.0f;
    std::uint16_t key = 0;
    std::uint64_t hash = 0;
    std::uint8_t keyLow = 0;
    std::uint8_t keyHigh = 0;
    std::uint64_t rdi = 0;
    const HashEntry* entry = nullptr;
    const HashEntry* head = nullptr;
    std::uint64_t table7_mask = 0;
    const void* table7_sentinel = nullptr;
    const std::uint64_t* table7_buckets = nullptr;
    
    // 0x6751170..0x67511f3: basic block 0
    // Save XMM6-15 to stack (compiler handles in prologue/epilogue)
    
    // mov rax, rcx (builder) - already done
    
    // cmp byte ptr [r8+0x40], 0
    // movups xmm0, [rdx] / movups [rcx], xmm0
    builder->frameData0[0] = source->frameData0[0];
    builder->frameData0[1] = source->frameData0[1];
    // movups xmm0, [rdx+0x10] / movups [rcx+0x10], xmm0
    builder->frameData1[0] = source->frameData1[0];
    builder->frameData1[1] = source->frameData1[1];
    
    // je 0x6751698 -> if config->useComplexPath == 0 goto simple path
    if (config->useComplexPath == 0) {
        goto L_0x6751698;
    }
    
    // 0x67511f3..0x6751250: basic block 1
    // lea rcx, [rax+0x18] -> rcx = &builder->frameData1 (since frameData1 is at +0x10, +0x18 is inside it)
    // movups xmm0, [rdx+0x38] / movups [rax+0x38], xmm0
    builder->passData2[0] = source->passData2[0];
    builder->passData2[1] = source->passData2[1];
    
    // xorps xmm0, xmm0 (zero)
    // movups [rcx+0x10], xmm0 -> builder->passData1[1] = 0 (rcx = builder+0x18, +0x10 = +0x28 = passData1[1])
    // movups [rcx], xmm0 -> builder->passData1[0] = 0
    builder->passData1[0] = 0;
    builder->passData1[1] = 0;
    
    // movups [rax+0x88], xmm0 -> builder->passData8[1] = 0 (passData8 at +0x80, +0x88 = second qword)
    // movups [rax+0x78], xmm0 -> builder->passData7[1] = 0
    // movups [rax+0x68], xmm0 -> builder->passData6[1] = 0
    // movups [rax+0x58], xmm0 -> builder->passData5[1] = 0
    // movups [rax+0x48], xmm0 -> builder->passData4[1] = 0
    builder->passData4[0] = 0;
    builder->passData4[1] = 0;
    builder->passData5[0] = 0;
    builder->passData5[1] = 0;
    builder->passData6[0] = 0;
    builder->passData6[1] = 0;
    builder->passData7[0] = 0;
    builder->passData7[1] = 0;
    builder->passData8[0] = 0;
    builder->passData8[1] = 0;
    
    // mov rcx, [r8] -> rcx = config->hashTablePtr
    hashTablePtr = config->hashTablePtr;
    
    // xor edx, edx -> rdx = 0 (loop counter) - already 0
    // mov r10, FNV_OFFSET_BASIS
    // mov r11, FNV_PRIME
    // xorps xmm1-xmm6, xmm1-xmm6 (zero accumulators) - already zero
    // jmp 0x67512D7 -> goto loop entry
    
    goto L_0x67512d7;

L_0x6751250: // from 675163a
    // movaps xmm8, [rsp+0x20]
    xmm8 = stack_xmm20;
    // fallthrough to L_0x6751256

L_0x6751256: // from 6751362, 6751663, 6751677, 6751693
    // unpcklps xmm9, [rsp+0x40]
    xmm9 = _mm_unpacklo_ps(xmm9, stack_xmm40);
    // unpcklpd xmm9, [rsp+0x60]
    xmm9 = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(xmm9), _mm_castps_pd(stack_xmm60)));
    // unpcklpd xmm11, [rsp+0x10]
    xmm11 = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(xmm11), _mm_castps_pd(stack_xmm10)));
    // shufps xmm7, xmm7, 0 -> broadcast xmm7[0] to all lanes
    xmm7 = _mm_shuffle_ps(xmm7, xmm7, 0);
    // mulps xmm14, xmm7
    xmm14 = _mm_mul_ps(xmm14, xmm7);
    // addps xmm0, xmm14
    xmm0 = _mm_add_ps(xmm0, xmm14);
    // mulps xmm13, xmm7
    xmm13 = _mm_mul_ps(xmm13, xmm7);
    // addps xmm1, xmm13
    xmm1 = _mm_add_ps(xmm1, xmm13);
    // movaps xmm12, [rsp+0x50]
    xmm12 = stack_xmm50;
    // mulps xmm12, xmm7
    xmm12 = _mm_mul_ps(xmm12, xmm7);
    // addps xmm2, xmm12
    xmm2 = _mm_add_ps(xmm2, xmm12);
    // mulps xmm11, xmm7
    xmm11 = _mm_mul_ps(xmm11, xmm7);
    // addps xmm3, xmm11
    xmm3 = _mm_add_ps(xmm3, xmm11);
    // mulps xmm10, xmm7
    xmm10 = _mm_mul_ps(xmm10, xmm7);
    // addps xmm4, xmm10
    xmm4 = _mm_add_ps(xmm4, xmm10);
    // mulps xmm9, xmm7
    xmm9 = _mm_mul_ps(xmm9, xmm7);
    // addps xmm5, xmm9
    xmm5 = _mm_add_ps(xmm5, xmm9);
    // mulps xmm7, xmm8
    xmm7 = _mm_mul_ps(xmm7, xmm8);
    // addps xmm6, xmm7
    xmm6 = _mm_add_ps(xmm6, xmm7);
    
    // movups [rax+0x18], xmm0
    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rax) + 0x18), xmm0);
    // movups [rax+0x28], xmm1
    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rax) + 0x28), xmm1);
    // movups [rax+0x48], xmm2
    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rax) + 0x48), xmm2);
    // movups [rax+0x58], xmm3
    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rax) + 0x58), xmm3);
    // movups [rax+0x68], xmm4
    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rax) + 0x68), xmm4);
    // movups [rax+0x78], xmm5
    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rax) + 0x78), xmm5);
    // movups [rax+0x88], xmm6
    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rax) + 0x88), xmm6);
    
    // inc rdx
    rdx++;
    // cmp rdx, 8
    // je 0x67516E4 -> if rdx == 8 goto epilogue
    if (rdx == 8) {
        goto L_0x67516e4;
    }
    // fallthrough to L_0x67512d7

L_0x67512d7: // from 675124b, 67512d1
    // movzx esi, byte ptr [r8+rdx+0x18]
    byteIndex = reinterpret_cast<const std::uint8_t*>(config)[0x18 + rdx];
    // imul rbx, rsi, 0x248
    rbx = byteIndex * 0x248;
    // movss xmm7, [r8+rdx*4+0x20]
    floatVal = reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(config) + 0x20)[rdx];
    xmm7 = _mm_set_ss(floatVal);
    
    // movups xmm14, [rcx+rbx+0x74] - rcx is hashTablePtr from block 1
    tableBase = reinterpret_cast<const std::uint8_t*>(hashTablePtr);
    entryBase = tableBase + rbx;
    
    // movups xmm14, [rcx+rbx+0x74]
    xmm14 = _mm_loadu_ps(reinterpret_cast<const float*>(entryBase + 0x74));
    // movups xmm13, [rcx+rbx+0x84]
    xmm13 = _mm_loadu_ps(reinterpret_cast<const float*>(entryBase + 0x84));
    // movups xmm8, [rcx+rbx+0xA4]
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(entryBase + 0xA4));
    // movaps [rsp+0x50], xmm8
    stack_xmm50 = xmm8;
    // movsd xmm11, [rcx+rbx+0xB4]
    xmm11 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(entryBase + 0xB4)));
    // movsd xmm8, [rcx+rbx+0xBC]
    xmm8 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(entryBase + 0xBC)));
    // movaps [rsp+0x10], xmm8
    stack_xmm10 = xmm8;
    // movups xmm10, [rcx+rbx+0xC4]
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(entryBase + 0xC4));
    // movss xmm9, [rcx+rbx+0xD4]
    xmm9 = _mm_load_ss(reinterpret_cast<const float*>(entryBase + 0xD4));
    // movss xmm8, [rcx+rbx+0xD8]
    xmm8 = _mm_load_ss(reinterpret_cast<const float*>(entryBase + 0xD8));
    // movaps [rsp+0x40], xmm8
    stack_xmm40 = xmm8;
    // movsd xmm8, [rcx+rbx+0xDC]
    xmm8 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(entryBase + 0xDC)));
    // movaps [rsp+0x60], xmm8
    stack_xmm60 = xmm8;
    // movups xmm8, [rcx+rbx+0xE4]
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(entryBase + 0xE4));
    
    // test r9, r9
    // je 0x6751256 -> if tables == nullptr goto compute
    if (tables == nullptr) {
        goto L_0x6751256;
    }
    
    // 0x6751368..0x67513a3: basic block 5
    // movzx esi, word ptr [rcx+rbx] - rcx is hashTablePtr, rbx = byteIndex * 0x248
    key = *reinterpret_cast<const std::uint16_t*>(entryBase);
    
    // Compute FNV-1a hash of 16-bit key (little-endian: low byte, high byte)
    hash = FNV_OFFSET_BASIS;
    keyLow = static_cast<std::uint8_t>(key);
    hash ^= keyLow;
    hash *= FNV_PRIME;
    keyHigh = static_cast<std::uint8_t>(key >> 8);
    hash ^= keyHigh;
    hash *= FNV_PRIME;
    rdi = hash;
    
    // Table 0 lookup (r9+0x30 mask, r9+8 entries, r9+0x18 buckets)
    entry = HashTableLookup(
        tables->table0_mask,
        reinterpret_cast<const std::uint64_t*>(tables->table0_entries),
        reinterpret_cast<const void*>(tables->table0_entries), // sentinel
        key
    );
    if (entry != nullptr) {
        xmm15 = _mm_set_ss(entry->value);
        stack_xmm10 = xmm15;
    }
    
    // 0x67513d1..0x67513fd: basic block 12 - Table 1 lookup
    // movss xmm15, [rcx+rbx+0xC8] - load default from entryBase+0xC8
    xmm15 = _mm_load_ss(reinterpret_cast<const float*>(entryBase + 0xC8));
    stack_xmm10 = xmm15; // default
    
    entry = HashTableLookup(
        tables->table1_mask,
        reinterpret_cast<const std::uint64_t*>(tables->table1_entries),
        reinterpret_cast<const void*>(tables->table1_entries), // sentinel
        key
    );
    if (entry != nullptr) {
        xmm15 = _mm_set_ss(entry->value);
        stack_xmm10 = xmm15;
    }
    
    // 0x6751430..0x6751466: basic block 19 - Table 2 lookup
    // movss xmm12, [rcx+rbx+0xC0] - load default from entryBase+0xC0
    xmm12 = _mm_load_ss(reinterpret_cast<const float*>(entryBase + 0xC0));
    
    entry = HashTableLookup(
        tables->table2_mask,
        reinterpret_cast<const std::uint64_t*>(tables->table2_entries),
        reinterpret_cast<const void*>(tables->table2_entries), // sentinel
        key
    );
    if (entry != nullptr) {
        xmm12 = _mm_set_ss(entry->value);
    }
    // movaps [rsp+0x20], xmm8
    stack_xmm20 = xmm8;
    
    // 0x675149b..0x67514db: basic block 26 - Table 3 lookup
    // movss xmm8, [rcx+rbx+0xD0]
    xmm8 = _mm_load_ss(reinterpret_cast<const float*>(entryBase + 0xD0));
    // movaps [rsp+0x30], xmm8
    stack_xmm30 = xmm8;
    // movss xmm8, [rcx+rbx+0xCC]
    xmm8 = _mm_load_ss(reinterpret_cast<const float*>(entryBase + 0xCC));
    
    entry = HashTableLookup(
        tables->table3_mask,
        reinterpret_cast<const std::uint64_t*>(tables->table3_entries),
        reinterpret_cast<const void*>(tables->table3_entries), // sentinel (no vtable)
        key
    );
    if (entry != nullptr) {
        xmm10 = _mm_set_ss(entry->value);
    }
    
    // 0x675150a..0x6751530: basic block 33 - Table 4 lookup
    entry = HashTableLookup(
        tables->table4_mask,
        reinterpret_cast<const std::uint64_t*>(tables->table4_vtable), // use vtable as entries
        tables->table4_vtable, // vtable sentinel
        key
    );
    if (entry != nullptr) {
        xmm8 = _mm_set_ss(entry->value);
    }
    
    // 0x675155a..0x6751580: basic block 40 - Table 5 lookup
    entry = HashTableLookup(
        tables->table5_mask,
        reinterpret_cast<const std::uint64_t*>(tables->table5_entries),
        reinterpret_cast<const void*>(tables->table5_entries), // sentinel (no vtable)
        key
    );
    if (entry != nullptr) {
        xmm15 = _mm_set_ss(entry->value);
        stack_xmm30 = xmm15;
    }
    
    // 0x67515b0..0x67515d6: basic block 47 - Table 6 lookup
    entry = HashTableLookup(
        tables->table6_mask,
        reinterpret_cast<const std::uint64_t*>(tables->table6_entries),
        reinterpret_cast<const void*>(tables->table6_entries), // sentinel (no vtable)
        key
    );
    if (entry != nullptr) {
        xmm9 = _mm_set_ss(entry->value);
    }
    
    // 0x67515fa..0x6751640: basic block 54 - Table 7 lookup
    // and rdi, [r9+0x1F0] - mask with table11_flag (0x1f0)
    // mov rbx, [r9+0x1C8] - table9_entries (sentinel)
    // mov r15, [r9+0x1D8] - table10_mask (buckets)
    table7_mask = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(tables) + 0x1F0);
    table7_sentinel = *reinterpret_cast<const void* const*>(reinterpret_cast<const std::uint8_t*>(tables) + 0x1C8);
    table7_buckets = reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(tables) + 0x1D8);
    
    entry = HashTableLookup(table7_mask, table7_buckets, table7_sentinel, key);
    
    // unpcklps xmm8, [rsp+0x30]
    xmm8 = _mm_unpacklo_ps(xmm8, stack_xmm30);
    // unpcklps xmm10, [rsp]
    xmm10 = _mm_unpacklo_ps(xmm10, stack_xmm10);
    // movlhps xmm10, xmm8
    xmm10 = _mm_movelh_ps(xmm10, xmm8);
    // movaps xmm8, [rsp+0x10]
    xmm8 = stack_xmm10;
    // unpcklps xmm8, xmm12
    xmm8 = _mm_unpacklo_ps(xmm8, xmm12);
    // movaps [rsp+0x10], xmm8
    stack_xmm10 = xmm8;
    
    // cmp r14, rbx -> compare entry with sentinel
    // je 0x6751250 -> if equal goto L_0x6751250
    if (entry == reinterpret_cast<const HashEntry*>(table7_sentinel)) {
        goto L_0x6751250;
    }
    
    // 0x6751640..0x675164d: basic block 55
    // cmp si, [r14+0x10] - compare keyLow
    // movaps xmm8, [rsp+0x20] - restore xmm8 from stack_xmm20
    // je short 0x6751674
    xmm8 = stack_xmm20;
    if (entry->keyLow == keyLow) {
        goto L_0x6751674;
    }
    
    // 0x675164d..0x6751660: basic block 56
    // mov rdi, [r15+rdi] - next bucket (but we use chain walk)
    // 0x6751660..0x6751669: basic block 57
    // cmp r14, rdi -> compare entry with head
    // je 0x6751256
    // 0x6751669..0x6751674: basic block 58
    // mov r14, [r14+8] -> next in chain
    // cmp si, [r14+0x10]
    // jne short 0x6751660
    
    // Walk chain
    head = entry;
    while (true) {
        entry = reinterpret_cast<const HashEntry*>(entry->vtable);
        if (entry == head) {
            goto L_0x6751256;
        }
        if (entry->keyLow == keyLow) {
            break;
        }
    }
    
    // 0x6751674..0x675167d: basic block 59
L_0x6751674:
    // cmp r14, rbx
    // je 0x6751256
    if (entry == reinterpret_cast<const HashEntry*>(table7_sentinel)) {
        goto L_0x6751256;
    }
    
    // 0x675167d..0x6751698: basic block 60
    // movaps [rsp], xmm14
    // movss xmm15, [r14+0x14]
    // movaps [rsp+0x40], xmm15
    // movaps xmm14, [rsp]
    // jmp 0x6751256
    xmm15 = _mm_set_ss(entry->value);
    stack_xmm40 = xmm15;
    goto L_0x6751256;

L_0x6751698: // from 67511ed - simple path
    // 0x6751698..0x67516e4: basic block 61
    // movups xmm0, [rdx+0x20] / movups [rax+0x20], xmm0
    builder->passData1[0] = source->passData1[0];
    builder->passData1[1] = source->passData1[1];
    // movups xmm0, [rdx+0x30] / movups [rax+0x30], xmm0
    builder->passData2[0] = source->passData2[0];
    builder->passData2[1] = source->passData2[1];
    // movups xmm0, [rdx+0x40] / movups [rax+0x40], xmm0
    builder->passData4[0] = source->passData3[0]; // source passData3 at +0x40, builder passData4 at +0x40
    builder->passData4[1] = source->passData3[1];
    // movups xmm0, [rdx+0x50] / movups [rax+0x50], xmm0
    builder->passData5[0] = source->passData4[0];
    builder->passData5[1] = source->passData4[1];
    // movups xmm0, [rdx+0x60] / movups [rax+0x60], xmm0
    // movups xmm1, [rdx+0x70] / movups [rax+0x70], xmm1
    // movups xmm2, [rdx+0x80] / movups [rax+0x80], xmm2
    builder->passData6[0] = source->passData5[0];
    builder->passData6[1] = source->passData5[1];
    builder->passData7[0] = source->passData6[0];
    builder->passData7[1] = source->passData6[1];
    builder->passData8[0] = source->passData7[0];
    builder->passData8[1] = source->passData7[1];
    // mov rcx, [rdx+0x90] / mov [rax+0x90], rcx
    builder->resourcePtr = source->resourcePtr;
    // fallthrough to epilogue

L_0x67516e4: // from 67512d1 - epilogue
    // 0x67516e4..0x675174c: basic block 62
    // Restore XMM6-15 from stack (compiler handles this)
    // add rsp, 0x110
    // pop rbx, rdi, rsi, r12, r13, r14, r15
    // ret
    return;
}

} // namespace native::helpers