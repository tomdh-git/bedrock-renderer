// LIFT 0xe875050 size 0x73c 1.26.62.01 sub_e875050
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e875050.h"


namespace native::helpers {

LIFT_FN(sub_e875050, "sub_e875050", 0xe875050, sub_e875050, nullptr);

#if 0
0xe8750c7  call 0xBCD4560
0xe8750d4  call 0xE935700
0xe87527b  call 0xBCD4560
0xe875288  call 0xE935700
0xe8752c6  call 0xBCD4560
0xe8752d3  call 0xE935700
0xe875423  call 0xBCD4740
0xe875469  call 0xE935700
0xe8754b6  call 0xE935700
0xe8754ea  call 0xE935700
0xe87552e  call 0xE935700
0xe875581  call 0xE935700
0xe8755a2  call 0xE935700
0xe8755d0  call 0xE935700
0xe8755f1  call 0xE935700
0xe875630  call 0xE935700
0xe8756c2  call 0xE935700
0xe875785  call qword ptr [0xF9A8C78]
#endif

extern "C" void sub_bcd4560(void* rcx);
extern "C" void sub_bcd4740(void* rcx);
extern "C" void sub_e935700(void* rcx, uint64_t rdx, void* r8, void* r9);

uintptr_t sub_e875050(void* self) {
    // All variables declared at function scope to avoid C2362
    FrameContext* ctx = reinterpret_cast<FrameContext*>(self);
    StackFrame stack{};
    
    void* listHead = nullptr;
    void* rbx = nullptr;
    void* r8 = nullptr;
    void* rax = nullptr;
    void* rdx = nullptr;
    void* rax_range = nullptr;
    void* list_links = nullptr;
    void* rdi = nullptr;
    void* rax_links = nullptr;
    void* rcx_list = nullptr;
    uintptr_t r9 = 0;
    uint64_t r14 = 0;
    uint64_t r9_hash = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    __m128i xmm0{};
    uint64_t rdx_hash = 0;
    uint32_t ecx = 0;
    uint32_t r8d = 0;
    uint64_t r12_hash = 0;
    uint64_t r11_mul = 0;
    uint8_t* byte_ptr = nullptr;
    void** table = nullptr;
    void* r15 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* rdi_str = nullptr;
    void* rax_prev = nullptr;
    void* rcx_saved = nullptr;
    void** table_ptr = nullptr;
    void* data_ptr = nullptr;
    uint64_t length = 0;
    uint32_t r8d_hash = 0;
    uint8_t* data = nullptr;
    uint32_t rdx_rem = 0;
    uintptr_t rcx_rem = 0;
    uint64_t rcx_val = 0;
    void* r14_sob = nullptr;
    void* rsi_array_end = nullptr;
    void* rbx_array = nullptr;
    uint64_t rdx_array = 0;
    uint64_t rax_alloc = 0;
    void* rcx_field70 = nullptr;
    uint64_t rdx_field80 = 0;
    uint64_t rax_alloc2 = 0;
    void* rcx_field38 = nullptr;
    uint64_t field_50 = 0;
    void* rbp_saved = nullptr;
    uint64_t rdx_size = 0;
    uint64_t r8_alloc = 0;
    uintptr_t rcx_diff = 0;
    uint64_t rdx_size2 = 0;
    uint64_t r8_alloc2 = 0;
    uintptr_t rcx_diff2 = 0;
    uint64_t field_28 = 0;
    void* rcx_data = nullptr;
    uint64_t r8_r14 = 0;
    void* rcx_r14 = nullptr;
    uint64_t rdx_r14 = 0;
    uint64_t rax_field18 = 0;
    uintptr_t rcx_diff_r14 = 0;
    void* r15_lnr = nullptr;
    void* rsi_field38 = nullptr;
    uint64_t rdx_field40 = 0;
    uint64_t rax_r14m8 = 0;
    uintptr_t r14_diff = 0;
    void* rbp_next = nullptr;
    void* r14_field30 = nullptr;
    uint64_t rax_rbx28 = 0;
    void* rcx_rbx10 = nullptr;
    uint64_t rdx_rbx = 0;
    uint64_t r8_rbx = 0;
    uintptr_t rcx_diff_rbx = 0;
    void* rax_saved_rsi = nullptr;
    void** table_rcx = nullptr;
    void* rax_saved_rbx8 = nullptr;
    __m128i xmm6{};
    void* current = nullptr;
    void** hash_table = nullptr;
    void* rax_hash = nullptr;
    void* rsi_sob = nullptr;
    void* saved_rax = nullptr;
    void* field_60 = nullptr;
    void** field_60_next = nullptr;
    void* rbx_list = nullptr;

    // 0xe875050..0xe875072: basic block 0
    L_0xe875050:;
    if (ctx->counter == 0) {
        goto L_0xe87575c;
    }

    // 0xe875072..0xe875086: basic block 1
    L_0xe875072:;
    listHead = ctx->listHead;
    rcx_val = reinterpret_cast<uint64_t>(ctx->field_38) >> 3;
    if (rcx_val <= ctx->counter) {
        goto L_0xe8750a7;
    }

    // 0xe875086..0xe875092: basic block 2
    L_0xe875086:;
    rbx = *reinterpret_cast<void**>(listHead);
    if (rbx == listHead) {
        goto L_0xe87575c;
    }

    // 0xe875092..0xe8750a1: basic block 3
    L_0xe875092:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 0x20);
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x28) < 0x10) {
        goto L_0xe875121;
    }

    // 0xe8750a1..0xe8750a7: basic block 4
    L_0xe8750a1:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 0x10);
    goto L_0xe875125;

    // 0xe8750a7..0xe8750ba: basic block 5
    L_0xe8750a7:;
    rax_links = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(listHead) + 8);
    *reinterpret_cast<uint64_t*>(rax_links) = 0;
    rdi = *reinterpret_cast<void**>(listHead);
    if (rdi == nullptr) {
        goto L_0xe8750e1;
    }

    // 0xe8750ba..0xe8750c0: basic block 6
    L_0xe8750ba:;

    // 0xe8750c0..0xe8750e1: basic block 7
    L_0xe8750c0:;
    do {
        void* rsi_next = *reinterpret_cast<void**>(rdi);
        sub_bcd4560(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x10));
        sub_e935700(rdi, 0xC0, nullptr, nullptr);
        rdi = rsi_next;
    } while (rdi != nullptr);

    // 0xe8750e1..0xe875105: basic block 8
    L_0xe8750e1:;
    list_links = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(listHead) + 8);
    *reinterpret_cast<void**>(list_links) = list_links;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(list_links) + 8) = list_links;
    ctx->counter = 0;
    rdx = ctx->rangeBegin;
    rax_range = ctx->rangeEnd;
    if (rdx == rax_range) {
        goto L_0xe87575c;
    }

    // 0xe875105..0xe875119: basic block 9
    L_0xe875105:;
    rcx_list = ctx->listHead;
    r9 = reinterpret_cast<uintptr_t>(rax_range) - reinterpret_cast<uintptr_t>(rdx);
    r9 -= 8;
    if (r9 >= 0x18) {
        goto L_0xe87515f;
    }

    // 0xe875119..0xe875121: basic block 10
    L_0xe875119:;
    r8 = rdx;
    goto L_0xe8751a0;

    // 0xe875121..0xe875125: basic block 11
    L_0xe875121:;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x10);

    // 0xe875125..0xe875137: basic block 12
    L_0xe875125:;
    stack.saved_rbp18 = reinterpret_cast<uint64_t>(ctx->rangeBegin);
    if (r8 == nullptr) {
        goto L_0xe8751b1;
    }

    // 0xe875137..0xe87514d: basic block 13
    L_0xe875137:;
    ecx = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r8));
    ecx &= 3;
    rdx_hash = 0x100000001B3;
    if (reinterpret_cast<uintptr_t>(r8) >= 4) {
        goto L_0xe8751bd;
    }

    // 0xe87514d..0xe87515f: basic block 14
    L_0xe87514d:;
    r14 = 0xCBF29CE484222325;
    r9_hash = 0;
    goto L_0xe875211;

    // 0xe87515f..0xe875180: basic block 15
    L_0xe87515f:;
    r9 >>= 3;
    r9++;
    r10 = r9;
    r10 &= 0xFFFFFFFFFFFFFFFC;
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + r10 * 8);
    xmm0 = _mm_set1_epi64x(reinterpret_cast<int64_t>(rcx_list));
    r11 = 0;

    // 0xe875180..0xe875196: basic block 16
    L_0xe875180:;
    do {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdx) + r11 * 8), xmm0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdx) + r11 * 8 + 0x10), xmm0);
        r11 += 4;
    } while (r10 != r11);

    // 0xe875196..0xe87519f: basic block 17
    L_0xe875196:;
    if (r9 == r10) {
        goto L_0xe87575c;
    }

    // 0xe87519f..0xe8751a0: basic block 18
    L_0xe87519f:;

    // 0xe8751a0..0xe8751ac: basic block 19
    L_0xe8751a0:;
    do {
        *reinterpret_cast<void**>(r8) = rcx_list;
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + 8);
    } while (r8 != rax_range);

    // 0xe8751ac..0xe8751b1: basic block 20
    L_0xe8751ac:;
    goto L_0xe87575c;

    // 0xe8751b1..0xe8751bd: basic block 21
    L_0xe8751b1:;
    r14 = 0xCBF29CE484222325;
    goto L_0xe875237;

    // 0xe8751bd..0xe8751d0: basic block 22
    L_0xe8751bd:;
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) & 0xFFFFFFFFFFFFFFFC);
    r14 = 0xCBF29CE484222325;
    r9_hash = 0;

    // 0xe8751d0..0xe87520c: basic block 23
    L_0xe8751d0:;
    byte_ptr = reinterpret_cast<uint8_t*>(rax);
    do {
        uint64_t r10_val = byte_ptr[r9_hash];
        r10_val ^= r14;
        r10_val *= rdx_hash;
        r9_hash++;
        uint64_t r11_val = byte_ptr[r9_hash];
        r11_val ^= r10_val;
        r11_val *= rdx_hash;
        r9_hash++;
        r10_val = byte_ptr[r9_hash];
        r10_val ^= r11_val;
        r10_val *= rdx_hash;
        r9_hash++;
        r14 = byte_ptr[r9_hash];
        r14 ^= r10_val;
        r14 *= rdx_hash;
        r9_hash++;
    } while (reinterpret_cast<uintptr_t>(r8) != r9_hash);

    // 0xe87520c..0xe875211: basic block 24
    L_0xe87520c:;
    if (rcx_list == nullptr) {
        goto L_0xe875237;
    }

    // 0xe875211..0xe875220: basic block 25
    L_0xe875211:;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + r9_hash);
    r8d = 0;
    r9_hash = r14;

    // 0xe875220..0xe875237: basic block 26
    L_0xe875220:;
    byte_ptr = reinterpret_cast<uint8_t*>(rax);
    do {
        r14 = byte_ptr[r8d];
        r14 ^= r9_hash;
        r14 *= rdx_hash;
        r8d++;
        r9_hash = r14;
    } while (reinterpret_cast<uintptr_t>(rcx_list) != static_cast<uint64_t>(r8d));

    // 0xe875237..0xe875263: basic block 27
    L_0xe875237:;
    stack.saved_rsi = listHead;
    stack.saved_rbx8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 8);
    r14 &= reinterpret_cast<uint64_t>(ctx->field_38);
    r14 <<= 4;
    table = reinterpret_cast<void**>(stack.saved_rbp18);
    r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(table) + r14);
    r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(table) + r14 + 8);
    r13 = rbx;
    if (r15 == rbx) {
        goto L_0xe8752bb;
    }

    // 0xe875263..0xe875270: basic block 28
    L_0xe875263:;

    // 0xe875270..0xe875296: basic block 29
    L_0xe875270:;
    do {
        rdi_str = r13;
        r13 = *reinterpret_cast<void**>(r13);
        sub_bcd4560(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_str) + 0x10));
        sub_e935700(rdi_str, 0xC0, nullptr, nullptr);
        ctx->counter--;
        if (rdi_str == r12) {
            goto L_0xe8752e1;
        }
    } while (r13 != listHead);

    // 0xe875296..0xe87529d: basic block 30
    L_0xe875296:;

    // 0xe87529d..0xe8752a2: basic block 31
    L_0xe87529d:;
    goto L_0xe875750;

    // 0xe8752a2..0xe8752b0: basic block 32
    L_0xe8752a2:;

    // 0xe8752b0..0xe8752bb: basic block 33
    L_0xe8752b0:;
    if (r13 == listHead) {
        goto L_0xe875747;
    }

    // 0xe8752bb..0xe8752e1: basic block 34
    L_0xe8752bb:;
    do {
        rdi_str = r13;
        r13 = *reinterpret_cast<void**>(r13);
        sub_bcd4560(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_str) + 0x10));
        sub_e935700(rdi_str, 0xC0, nullptr, nullptr);
        ctx->counter--;
    } while (rdi_str != r12);

    // 0xe8752e1..0xe8752f3: basic block 35
    L_0xe8752e1:;
    rdi_str = r13;
    rax_prev = reinterpret_cast<void*>(stack.saved_rbx8);
    if (r15 != rbx) {
        goto L_0xe8752ff;
    }
    rcx_saved = reinterpret_cast<void*>(stack.saved_rsi);

    // 0xe8752f3..0xe8752ff: basic block 36
    L_0xe8752f3:;
    table_ptr = reinterpret_cast<void**>(stack.saved_rbp18);
    table_ptr[r14 / 16] = reinterpret_cast<void*>(rcx_saved);
    rax_prev = rcx_saved;

    // 0xe8752ff..0xe875312: basic block 37
    L_0xe8752ff:;
    table_ptr[r14 / 16 + 1] = reinterpret_cast<void*>(rax_prev);
    if (rdi_str == rcx_saved) {
        goto L_0xe875742;
    }

    // 0xe875312..0xe87531a: basic block 38
    L_0xe875312:;
    xmm6 = _mm_setzero_si128();
    stack.saved_rbp = reinterpret_cast<uint64_t>(ctx);

    // 0xe87531a..0xe875321: basic block 39
    L_0xe87531a:;
    current = rdi_str;
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(current) + 0x28) < 0x10) {
        goto L_0xe875327;
    }

    // 0xe875321..0xe875327: basic block 40
    L_0xe875321:;
    data_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 0x10);
    goto L_0xe87532b;

    // 0xe875327..0xe87532b: basic block 41
    L_0xe875327:;
    data_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(current) + 0x10);

    // 0xe87532b..0xe87534c: basic block 42
    L_0xe87532b:;
    length = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(current) + 0x20);
    r12_hash = 0xCBF29CE484222325;
    r11_mul = 0x100000001B3;
    if (length == 0) {
        goto L_0xe8753d7;
    }

    // 0xe87534c..0xe875357: basic block 43
    L_0xe87534c:;
    ecx = static_cast<uint32_t>(length);
    ecx &= 3;
    if (length >= 4) {
        goto L_0xe87535c;
    }

    // 0xe875357..0xe87535c: basic block 44
    L_0xe875357:;
    r8d_hash = 0;
    goto L_0xe8753b1;

    // 0xe87535c..0xe875370: basic block 45
    L_0xe87535c:;
    length &= 0xFFFFFFFFFFFFFFFC;
    r8d_hash = 0;

    // 0xe875370..0xe8753ac: basic block 46
    L_0xe875370:;
    do {
        data = reinterpret_cast<uint8_t*>(data_ptr);
        uint64_t r9_val = data[r8d_hash];
        r9_val ^= r12_hash;
        r9_val *= r11_mul;
        r8d_hash++;
        uint64_t r10_val = data[r8d_hash];
        r10_val ^= r9_val;
        r10_val *= r11_mul;
        r8d_hash++;
        r9_val = data[r8d_hash];
        r9_val ^= r10_val;
        r9_val *= r11_mul;
        r8d_hash++;
        r12_hash = data[r8d_hash];
        r12_hash ^= r9_val;
        r12_hash *= r11_mul;
        r8d_hash++;
    } while (length != static_cast<uint64_t>(r8d_hash));

    // 0xe8753ac..0xe8753b1: basic block 47
    L_0xe8753ac:;
    goto L_0xe8753d7;

    // 0xe8753b1..0xe8753c0: basic block 48
    L_0xe8753b1:;
    data_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(data_ptr) + r8d_hash);
    r12_hash = r12_hash;
    rdx_rem = 0;

    // 0xe8753c0..0xe8753d7: basic block 49
    L_0xe8753c0:;
    rcx_rem = ecx;
    do {
        data = reinterpret_cast<uint8_t*>(data_ptr);
        r12_hash = data[rdx_rem];
        r12_hash ^= r12_hash;
        r12_hash *= r11_mul;
        rdx_rem++;
    } while (rcx_rem != rdx_rem);

    // 0xe8753d7..0xe8753f0: basic block 50
    L_0xe8753d7:;
    r12_hash &= reinterpret_cast<uint64_t>(ctx->field_38);
    r12_hash <<= 4;
    hash_table = reinterpret_cast<void**>(stack.saved_rbp18);
    rax_hash = hash_table[r12_hash / 16 + 1];
    stack.saved_r14_or_rax = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax_hash));

    // 0xe8753f0..0xe8753ff: basic block 51
    L_0xe8753f0:;
    r13 = *reinterpret_cast<void**>(current);
    rbx_array = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 0x98);
    if (rbx_array == nullptr) {
        goto L_0xe87547a;
    }

    // 0xe8753ff..0xe875412: basic block 52
    L_0xe8753ff:;
    r14_sob = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(current) + 0x98);
    rsi_array_end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 0xA0);
    if (rbx_array == rsi_array_end) {
        goto L_0xe875437;
    }

    // 0xe875412..0xe875420: basic block 53
    L_0xe875412:;

    // 0xe875420..0xe875434: basic block 54
    L_0xe875420:;
    do {
        sub_bcd4740(rbx_array);
        rbx_array = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx_array) + 0x88);
    } while (rbx_array != rsi_array_end);

    // 0xe875434..0xe875437: basic block 55
    L_0xe875434:;
    rbx_array = *reinterpret_cast<void**>(r14_sob);

    // 0xe875437..0xe87544a: basic block 56
    L_0xe875437:;
    rdx_array = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(current) + 0xA8);
    rdx_array -= reinterpret_cast<uintptr_t>(rbx_array);
    if (rdx_array < 0x1000) {
        goto L_0xe875466;
    }

    // 0xe87544a..0xe87545f: basic block 57
    L_0xe87544a:;
    rax_alloc = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx_array) - 8);
    rbx_array = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx_array) - 8);
    rbx_array = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx_array) - rax_alloc);
    if (reinterpret_cast<uintptr_t>(rbx_array) >= 0x20) {
        goto L_0xe875772;
    }

    // 0xe87545f..0xe875466: basic block 58
    L_0xe87545f:;
    rdx_array += 0x27;
    rbx_array = reinterpret_cast<void*>(rax_alloc);

    // 0xe875466..0xe87547a: basic block 59
    L_0xe875466:;
    sub_e935700(rbx_array, rdx_array, nullptr, nullptr);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14_sob), xmm6);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14_sob) + 0x10) = 0;

    // 0xe87547a..0xe875483: basic block 60
    L_0xe87547a:;
    rcx_field70 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 0x70);
    if (rcx_field70 == nullptr) {
        goto L_0xe8754c6;
    }

    // 0xe875483..0xe875496: basic block 61
    L_0xe875483:;
    rdx_field80 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(current) + 0x80);
    rdx_field80 -= reinterpret_cast<uintptr_t>(rcx_field70);
    if (rdx_field80 < 0x1000) {
        goto L_0xe8754b2;
    }

    // 0xe875496..0xe8754ab: basic block 62
    L_0xe875496:;
    rax_alloc2 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rcx_field70) - 8);
    rcx_field70 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_field70) - 8);
    rcx_diff = reinterpret_cast<uintptr_t>(rcx_field70) - rax_alloc2;
    if (rcx_diff >= 0x20) {
        goto L_0xe875772;
    }

    // 0xe8754ab..0xe8754b2: basic block 63
    L_0xe8754ab:;
    rdx_field80 += 0x27;
    rcx_field70 = reinterpret_cast<void*>(rax_alloc2);

    // 0xe8754b2..0xe8754c6: basic block 64
    L_0xe8754b2:;
    rsi_sob = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(current) + 0x70);
    sub_e935700(rcx_field70, rdx_field80, nullptr, nullptr);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi_sob), xmm6);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rsi_sob) + 0x10) = 0;

    // 0xe8754c6..0xe8754e1: basic block 65
    L_0xe8754c6:;
    field_60 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 0x60);
    field_60_next = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(field_60) + 8);
    *field_60_next = nullptr;
    rbx_list = *reinterpret_cast<void**>(field_60);
    if (rbx_list != nullptr) {
        goto L_0xe875602;
    }

    // 0xe8754e1..0xe8754fe: basic block 66
    L_0xe8754e1:;
    sub_e935700(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 0x60), 0x48, nullptr, nullptr);
    field_50 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(current) + 0x50);
    rbp_saved = reinterpret_cast<void*>(stack.saved_rbp);
    if (field_50 < 0x10) {
        goto L_0xe875533;
    }

    // 0xe8754fe..0xe87550f: basic block 67
    L_0xe8754fe:;
    rcx_field38 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 0x38);
    rdx_size = field_50 + 1;
    if (rdx_size < 0x1000) {
        goto L_0xe87552e;
    }

    // 0xe87550f..0xe875524: basic block 68
    L_0xe87550f:;
    r8_alloc = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rcx_field38) - 8);
    rcx_field38 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_field38) - 8);
    rcx_diff = reinterpret_cast<uintptr_t>(rcx_field38) - r8_alloc;
    if (rcx_diff >= 0x20) {
        goto L_0xe875772;
    }

    // 0xe875524..0xe87552e: basic block 69
    L_0xe875524:;
    field_50 += 0x28;
    rdx_size = field_50;
    rcx_field38 = reinterpret_cast<void*>(r8_alloc);

    // 0xe87552e..0xe875533: basic block 70
    L_0xe87552e:;
    sub_e935700(rcx_field38, rdx_size, nullptr, nullptr);

    // 0xe875533..0xe875551: basic block 71
    L_0xe875533:;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(current) + 0x48) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(current) + 0x50) = 0xF;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(current) + 0x38) = 0;
    field_28 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(current) + 0x28);
    if (field_28 < 0x10) {
        goto L_0xe875586;
    }

    // 0xe875551..0xe875562: basic block 72
    L_0xe875551:;
    rcx_data = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 0x10);
    rdx_size2 = field_28 + 1;
    if (rdx_size2 < 0x1000) {
        goto L_0xe875581;
    }

    // 0xe875562..0xe875577: basic block 73
    L_0xe875562:;
    r8_alloc2 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rcx_data) - 8);
    rcx_data = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_data) - 8);
    rcx_diff2 = reinterpret_cast<uintptr_t>(rcx_data) - r8_alloc2;
    if (rcx_diff2 >= 0x20) {
        goto L_0xe875772;
    }

    // 0xe875577..0xe875581: basic block 74
    L_0xe875577:;
    field_28 += 0x28;
    rdx_size2 = field_28;
    rcx_data = reinterpret_cast<void*>(r8_alloc2);

    // 0xe875581..0xe875586: basic block 75
    L_0xe875581:;
    sub_e935700(rcx_data, rdx_size2, nullptr, nullptr);

    // 0xe875586..0xe8755b6: basic block 76
    L_0xe875586:;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(current) + 0x20) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(current) + 0x28) = 0xF;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(current) + 0x10) = 0;
    sub_e935700(current, 0xC0, nullptr, nullptr);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbp_saved) + 0x10) -= 1;
    saved_rax = reinterpret_cast<void*>(stack.saved_r14_or_rax);
    if (current == saved_rax) {
        goto L_0xe875716;
    }

    // 0xe8755b6..0xe8755c4: basic block 77
    L_0xe8755b6:;
    rdi_str = r13;
    if (r13 != listHead) {
        goto L_0xe8753f0;
    }

    // 0xe8755c4..0xe8755c9: basic block 78
    L_0xe8755c4:;
    goto L_0xe875737;

    // 0xe8755c9..0xe8755d0: basic block 79
    L_0xe8755c9:;

    // 0xe8755d0..0xe8755d5: basic block 80
    L_0xe8755d0:;
    sub_e935700(rcx_field38, rdx_size, nullptr, nullptr);

    // 0xe8755d5..0xe875602: basic block 81
    L_0xe8755d5:;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx_list) + 0x20) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx_list) + 0x28) = 0xF;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rbx_list) + 0x10) = 0;
    sub_e935700(rbx_list, 0x48, nullptr, nullptr);
    rbx_list = rbp_saved;
    if (rbp_saved == nullptr) {
        goto L_0xe8754e1;
    }
    goto L_0xe875602;

    // 0xe875602..0xe875612: basic block 82
    L_0xe875602:;
    rbp_next = *reinterpret_cast<void**>(rbx_list);
    r14_field30 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx_list) + 0x30);
    if (r14_field30 == nullptr) {
        goto L_0xe8756d3;
    }

    // 0xe875612..0xe87561f: basic block 83
    L_0xe875612:;
    r15_lnr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx_list) + 0x30);
    rsi_field38 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx_list) + 0x38);
    if (r14_field30 != rsi_field38) {
        goto L_0xe875652;
    }

    // 0xe87561f..0xe875621: basic block 84
    L_0xe87561f:;
    goto L_0xe875693;

    // 0xe875621..0xe875630: basic block 85
    L_0xe875621:;

    // 0xe875630..0xe875635: basic block 86
    L_0xe875630:;
    sub_e935700(r14_field30, 0, nullptr, nullptr);

    // 0xe875635..0xe875652: basic block 87
    L_0xe875635:;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14_field30) + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14_field30) + 0x18) = 0xF;
    *reinterpret_cast<uint8_t*>(r14_field30) = 0;
    r14_field30 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14_field30) + 0x20);
    if (r14_field30 == rsi_field38) {
        goto L_0xe875690;
    }

    // 0xe875652..0xe87565c: basic block 88
    L_0xe875652:;
    rax_field18 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14_field30) + 0x18);
    if (rax_field18 < 0x10) {
        goto L_0xe875635;
    }

    // 0xe87565c..0xe87566c: basic block 89
    L_0xe87565c:;
    rcx_r14 = *reinterpret_cast<void**>(r14_field30);
    rdx_r14 = rax_field18 + 1;
    if (rdx_r14 < 0x1000) {
        goto L_0xe875630;
    }

    // 0xe87566c..0xe875681: basic block 90
    L_0xe87566c:;
    r8_r14 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rcx_r14) - 8);
    rcx_r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_r14) - 8);
    rcx_diff_r14 = reinterpret_cast<uintptr_t>(rcx_r14) - r8_r14;
    if (rcx_diff_r14 >= 0x20) {
        goto L_0xe875772;
    }

    // 0xe875681..0xe87568d: basic block 91
    L_0xe875681:;
    rax_field18 += 0x28;
    rdx_r14 = rax_field18;
    rcx_r14 = reinterpret_cast<void*>(r8_r14);
    goto L_0xe875630;

    // 0xe87568d..0xe875690: basic block 92
    L_0xe87568d:;

    // 0xe875690..0xe875693: basic block 93
    L_0xe875690:;
    r14_field30 = *reinterpret_cast<void**>(r15_lnr);

    // 0xe875693..0xe8756a3: basic block 94
    L_0xe875693:;
    rdx_field40 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx_list) + 0x40);
    rdx_field40 -= reinterpret_cast<uintptr_t>(r14_field30);
    if (rdx_field40 < 0x1000) {
        goto L_0xe8756bf;
    }

    // 0xe8756a3..0xe8756b8: basic block 95
    L_0xe8756a3:;
    rax_r14m8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14_field30) - 8);
    r14_field30 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14_field30) - 8);
    r14_diff = reinterpret_cast<uintptr_t>(r14_field30) - rax_r14m8;
    if (r14_diff >= 0x20) {
        goto L_0xe875772;
    }

    // 0xe8756b8..0xe8756bf: basic block 96
    L_0xe8756b8:;
    rdx_field40 += 0x27;
    r14_field30 = reinterpret_cast<void*>(rax_r14m8);

    // 0xe8756bf..0xe8756d3: basic block 97
    L_0xe8756bf:;
    sub_e935700(r14_field30, rdx_field40, nullptr, nullptr);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15_lnr), xmm6);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r15_lnr) + 0x10) = 0;

    // 0xe8756d3..0xe8756e1: basic block 98
    L_0xe8756d3:;
    rax_rbx28 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx_list) + 0x28);
    if (rax_rbx28 < 0x10) {
        goto L_0xe8755d5;
    }

    // 0xe8756e1..0xe8756f6: basic block 99
    L_0xe8756e1:;
    rcx_rbx10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx_list) + 0x10);
    rdx_rbx = rax_rbx28 + 1;
    if (rdx_rbx < 0x1000) {
        goto L_0xe8755d0;
    }

    // 0xe8756f6..0xe875707: basic block 100
    L_0xe8756f6:;
    r8_rbx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rcx_rbx10) - 8);
    rcx_rbx10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_rbx10) - 8);
    rcx_diff_rbx = reinterpret_cast<uintptr_t>(rcx_rbx10) - r8_rbx;
    if (rcx_diff_rbx >= 0x20) {
        goto L_0xe875772;
    }

    // 0xe875707..0xe875716: basic block 101
    L_0xe875707:;
    rax_rbx28 += 0x28;
    rdx_rbx = rax_rbx28;
    rcx_rbx10 = reinterpret_cast<void*>(r8_rbx);
    goto L_0xe8755d0;

    // 0xe875716..0xe875735: basic block 102
    L_0xe875716:;
    rax_saved_rsi = reinterpret_cast<void*>(stack.saved_rsi);
    table_rcx = reinterpret_cast<void**>(stack.saved_rbp18);
    table_rcx[r12_hash / 16] = rax_saved_rsi;
    table_rcx[r12_hash / 16 + 1] = rax_saved_rsi;
    rdi_str = r13;
    if (r13 != rax_saved_rsi) {
        goto L_0xe87531a;
    }

    // 0xe875735..0xe875737: basic block 103
    L_0xe875735:;
    goto L_0xe875750;

    // 0xe875737..0xe875742: basic block 104
    L_0xe875737:;
    table_rcx[r12_hash / 16] = r13;
    goto L_0xe875750;

    // 0xe875742..0xe875747: basic block 105
    L_0xe875742:;
    r13 = current;
    goto L_0xe875750;

    // 0xe875747..0xe875750: basic block 106
    L_0xe875747:;
    table_rcx[r14 / 16] = r13;

    // 0xe875750..0xe87575c: basic block 107
    L_0xe875750:;
    rax_saved_rbx8 = reinterpret_cast<void*>(stack.saved_rbx8);
    *reinterpret_cast<void**>(rax_saved_rbx8) = r13;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r13) + 8) = rax_saved_rbx8;

    // 0xe87575c..0xe875772: basic block 108
    L_0xe87575c:;
    return 0;

    // 0xe875772..0xe87578c: basic block 109
    L_0xe875772:;
    using FailFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
    FailFn fail_fn = reinterpret_cast<FailFn>(native::gameData<uint64_t>(0xF9A8C78));
    fail_fn(0, 0, 0, 0);
    __debugbreak();
}

} // namespace native::helpers