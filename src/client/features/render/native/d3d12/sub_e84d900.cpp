// LIFT 0xe84d900 size 0x369 1.26.62.01 
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e84d900.h"


namespace native::d3d12 {

namespace {

// Forward declaration for callee in lift set: sub_e935700
extern "C" void sub_e935700(void* ctx, std::uint64_t size);

// Forward declaration for callee in lift set: sub_eec5850
extern "C" void sub_eec5850(const char* msg);

using AllocFn = void*(*)(void* allocator, std::uint64_t size);
using FreeFn = void(*)(void*);
using AbortFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

// Boundary for the game's free-like helper sub_9bc830 (native_boundary.tsv).
static native::Boundary<void, void*> sub_9bc830_boundary{"sub_9bc830"};

} // namespace

void sub_e84d900(void* self, std::uint64_t size) {
    // Declare all variables at function scope to avoid C2362 errors
    std::uintptr_t* rsi = nullptr;
    std::uint64_t rax = 0;
    unsigned long bsr_index = 0;
    std::uint64_t cl = 0;
    std::uint64_t r15 = 0;
    std::uint64_t r10 = 0;
    void* r14 = nullptr;
    std::uintptr_t* r8 = nullptr;
    std::uintptr_t* rax_ptr = nullptr;
    std::uint64_t r9 = 0;
    std::uint64_t r11 = 0;
    std::uint64_t rdi = 0;
    std::uint64_t rbx = 0;
    void* allocator_obj = nullptr;
    AllocFn alloc_fn = nullptr;
    void* (*indirect_alloc)(void*, std::uint64_t) = nullptr;
    void* alloc_result = nullptr;
    std::uintptr_t* rcx = nullptr;
    std::uintptr_t* rcx_ptr = nullptr;
    std::uintptr_t rdx = 0;
    void* rax_val = nullptr;
    std::uintptr_t rcx_diff = 0;
    std::uintptr_t rax_end = 0;
    std::uint64_t rdx_count = 0;
    __m128i xmm0 = _mm_setzero_si128();
    std::uint64_t r8_idx = 0;
    std::uintptr_t* rax_limit = nullptr;
    std::uint64_t r10_idx = 0;
    std::uint64_t rcx_hash = 0;
    std::uint64_t rdx_hash = 0;
    std::uint64_t r8_hash = 0;
    void* rsi_8 = nullptr;
    void* rax_val2 = nullptr;
    void* r9_node = nullptr;
    void* rax_node = nullptr;
    std::uint16_t di = 0;
    std::uint32_t r11d = 0;
    std::uint64_t r10_hash = 0;
    std::uintptr_t* r11_buckets = nullptr;
    void* r15_bucket = nullptr;
    void* rbx_entry = nullptr;
    std::uint16_t rbx_key = 0;
    void* rdi_entry = nullptr;
    void* rbx_next = nullptr;
    void* r15_next = nullptr;
    void* r12_next = nullptr;
    void* r11_next = nullptr;
    void* r10_entry = nullptr;
    FreeFn free_fn = nullptr;
    AbortFn abort_fn = nullptr;

    // 0xe84d900..0xe84d991
    // prologue: push r15, r14, r12, rsi, rdi, rbx; sub rsp, 0x28
    // mov rax, 0x800000000000001; cmp rdx, rax; jae 0xE84DC43
    if (size >= 0x800000000000001ULL) {
        // 0xe84dc43..0xe84dc4a
        // lea rcx, [0xF53078E] "invalid hash bucket count"
        // call 0xEEC5850
        sub_eec5850("invalid hash bucket count");
        // 0xe84dc4f..0xe84dc68
        // mov qword ptr [rsp+0x20], 0; xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
        // call qword ptr [0xF9A8C78]; int3
        abort_fn = native::gameData<AbortFn>(0xF9A8C78);
        abort_fn(0, 0, 0, 0);
        __debugbreak();
    }

    // 0xe84d920: mov rsi, rcx
    rsi = static_cast<std::uintptr_t*>(self);
    // 0xe84d923: lea rax, [rdx-1]; or rax, 1
    rax = (size - 1) | 1;
    // 0xe84d92b: bsr rcx, rax; inc rcx
    _BitScanForward64(&bsr_index, rax);
    cl = bsr_index + 1;
    // 0xe84d932: mov r15d, 1; shl r15, cl
    r15 = 1ULL << cl;
    // 0xe84d93b: mov r10d, 2; shl r10, cl
    r10 = 2ULL << cl;
    // 0xe84d944: mov r14, [rsi+8]
    r14 = reinterpret_cast<void*>(rsi[1]); // +0x8
    // 0xe84d948: mov r8, [rsi+0x18]
    r8 = reinterpret_cast<std::uintptr_t*>(rsi[3]); // +0x18
    // 0xe84d94c: mov rax, [rsi+0x20]
    rax_ptr = reinterpret_cast<std::uintptr_t*>(rsi[4]); // +0x20
    // 0xe84d950: mov r9, rax; sub r9, r8
    r9 = reinterpret_cast<std::uintptr_t>(rax_ptr) - reinterpret_cast<std::uintptr_t>(r8);
    // 0xe84d956: mov r11, r9; sar r11, 3
    r11 = r9 >> 3;
    // 0xe84d95d: cmp r11, r10; jae 0xE84D9A8
    if (r11 >= r10) {
        goto loc_e84d9a8;
    }

    // 0xe84d962: mov edi, 0x10; shl rdi, cl
    rdi = 0x10ULL << cl;
    // 0xe84d96a: cmp rdx, 0x81; jl 0xE84D9C7
    if (size < 0x81) {
        goto loc_e84d9c7;
    }

    // 0xe84d973: lea rbx, [rdi+0x27]
    rbx = rdi + 0x27;
    // 0xe84d977: mov rcx, [0x1233E1A8]
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    // 0xe84d97e: mov rax, [rcx]; mov rax, [rax+8]
    alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(allocator_obj)) + 8);
    // 0xe84d985: mov rdx, rbx
    // 0xe84d988: call qword ptr [0xF99FFA0]  (guarded indirect: call the value in rax)
    alloc_result = alloc_fn(allocator_obj, rbx);
    // 0xe84d98e: test rax, rax; je 0xE84DC21
    if (alloc_result == nullptr) {
        goto loc_e84dc21;
    }

    loc_e84d997:
    // 0xe84d997: mov rbx, rax
    rbx = reinterpret_cast<std::uintptr_t>(alloc_result);
    // 0xe84d99a: add rbx, 0x27
    // 0xe84d99e: and rbx, 0xFFFFFFFFFFFFFFE0
    rbx = (rbx + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    // 0xe84d9a2: mov [rbx-8], rax
    *reinterpret_cast<void**>(rbx - 8) = alloc_result;
    // 0xe84d9a6: jmp 0xE84D9EA
    goto loc_e84d9ea;

loc_e84d9a8:
    // 0xe84d9a8: cmp r8, rax; je 0xE84DADC
    if (r8 == rax_ptr) {
        goto loc_e84dadc;
    }
    // 0xe84d9b1: add r9, -8
    r9 -= 8;
    // 0xe84d9b5: cmp r9, 0x18; jae 0xE84DA8E
    if (r9 >= 0x18) {
        goto loc_e84da8e;
    }
    // 0xe84d9bf: mov rcx, r8; jmp 0xE84DAD0
    rcx_ptr = r8;
    goto loc_e84dad0;

loc_e84d9c7:
    // 0xe84d9c7: mov rcx, [0x1233E1A8]
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    // 0xe84d9ce: mov rax, [rcx]; mov rax, [rax+8]
    alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(allocator_obj)) + 8);
    // 0xe84d9d5: mov rdx, rdi
    // 0xe84d9d8: call qword ptr [0xF99FFA0]  (guarded indirect: call the value in rax)
    alloc_result = alloc_fn(allocator_obj, rdi);
    // 0xe84d9de: mov rbx, rax; test rax, rax; je 0xE84DC34
    rbx = reinterpret_cast<std::uintptr_t>(alloc_result);
    if (alloc_result == nullptr) {
        goto loc_e84dc34;
    }

loc_e84d9ea:
    // 0xe84d9ea: mov rcx, [rsi+0x18]
    rcx = reinterpret_cast<std::uintptr_t*>(rsi[3]);
    // 0xe84d9ee: mov rdx, [rsi+0x28]
    rdx = rsi[5]; // +0x28
    // 0xe84d9f2: sub rdx, rcx
    rdx -= reinterpret_cast<std::uintptr_t>(rcx);
    // 0xe84d9f5: je 0xE84DA21
    if (rdx == 0) {
        goto loc_e84da21;
    }
    // 0xe84d9f7: cmp rdx, 0x1000; jb 0xE84DA1C
    if (rdx < 0x1000) {
        goto loc_e84da1c;
    }
    // 0xe84da00: mov rax, [rcx-8]
    rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
    // 0xe84da04: add rcx, -8
    rcx = reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
    // 0xe84da08: sub rcx, rax
    rcx_diff = reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(rax_val);
    // 0xe84da0b: cmp rcx, 0x20; jae 0xE84DC4F
    if (rcx_diff >= 0x20) {
        goto loc_e84dc4f;
    }
    // 0xe84da15: add rdx, 0x27; mov rcx, rax
    rdx += 0x27;
    rcx = reinterpret_cast<std::uintptr_t*>(rax_val);

loc_e84da1c:
    // 0xe84da1c: call 0xE935700
    sub_e935700(rcx, rdx);
    // fallthrough to loc_e84da21

loc_e84da21:
    // 0xe84da21: mov [rsi+0x18], rbx
    rsi[3] = rbx;
    // 0xe84da25: lea rax, [rbx+rdi]; mov [rsi+0x20], rax; mov [rsi+0x28], rax
    rax_end = rbx + rdi;
    rsi[4] = rax_end;
    rsi[5] = rax_end;
    // 0xe84da31: add rdi, -8
    rdi -= 8;
    // 0xe84da35: cmp rdi, 0x18; jae 0xE84DA40
    if (rdi >= 0x18) {
        goto loc_e84da40;
    }
    // 0xe84da3b: mov rcx, rbx; jmp 0xE84DA80
    rcx = reinterpret_cast<std::uintptr_t*>(rbx);
    goto loc_e84da80;

loc_e84da40:
    // 0xe84da40: shr rdi, 3; inc rdi
    rdi >>= 3;
    rdi += 1;
    // 0xe84da47: mov rdx, rdi; and rdx, 0xFFFFFFFFFFFFFFFC
    rdx_count = rdi & 0xFFFFFFFFFFFFFFFCULL;
    // 0xe84da4e: lea rcx, [rbx+rdx*8]
    rcx = reinterpret_cast<std::uintptr_t*>(rbx + rdx_count * 8);
    // 0xe84da52: movq xmm0, r14; pshufd xmm0, xmm0, 0x44
    xmm0 = _mm_cvtsi64_si128(reinterpret_cast<std::int64_t>(r14));
    xmm0 = _mm_shuffle_epi32(xmm0, 0x44);
    // 0xe84da5c: xor r8d, r8d
    r8_idx = 0;

loc_e84da60:
    // 0xe84da60: movdqu [rbx+r8*8], xmm0; movdqu [rbx+r8*8+0x10], xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + r8_idx * 8), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + r8_idx * 8 + 0x10), xmm0);
    // 0xe84da6d: add r8, 4; cmp rdx, r8; jne 0xE84DA60
    r8_idx += 4;
    if (rdx_count != r8_idx) {
        goto loc_e84da60;
    }
    // 0xe84da76: cmp rdi, rdx; je 0xE84DADC
    if (rdi == rdx_count) {
        goto loc_e84dadc;
    }
    // 0xe84da7b: nop [rax+rax] - padding

loc_e84da80:
    // 0xe84da80: mov [rcx], r14; add rcx, 8; cmp rcx, rax; jne 0xE84DA80
    rax_limit = reinterpret_cast<std::uintptr_t*>(rax_end);
    while (rcx != rax_limit) {
        *rcx = reinterpret_cast<std::uintptr_t>(r14);
        rcx += 1;
    }
    // 0xe84da8c: jmp 0xE84DADC
    goto loc_e84dadc;

loc_e84da8e:
    // 0xe84da8e: shr r9, 3; inc r9
    r9 >>= 3;
    r9 += 1;
    // 0xe84da95: mov rdx, r9; and rdx, 0xFFFFFFFFFFFFFFFC
    rdx_count = r9 & 0xFFFFFFFFFFFFFFFCULL;
    // 0xe84da9c: lea rcx, [r8+rdx*8]
    rcx = r8 + rdx_count;
    // 0xe84daa0: movq xmm0, r14; pshufd xmm0, xmm0, 0x44
    xmm0 = _mm_cvtsi64_si128(reinterpret_cast<std::int64_t>(r14));
    xmm0 = _mm_shuffle_epi32(xmm0, 0x44);
    // 0xe84daaa: xor r10d, r10d
    r10_idx = 0;

loc_e84dab0:
    // 0xe84dab0: movdqu [r8+r10*8], xmm0; movdqu [r8+r10*8+0x10], xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r8) + r10_idx), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r8) + r10_idx + 0x10), xmm0);
    // 0xe84dabd: add r10, 4; cmp rdx, r10; jne 0xE84DAB0
    r10_idx += 4 * 8; // r10 is byte offset, each add is 4 elements * 8 bytes
    if (rdx_count * 8 != r10_idx) {
        goto loc_e84dab0;
    }
    // 0xe84dac6: cmp r9, rdx; je 0xE84DADC
    if (r9 == rdx_count) {
        goto loc_e84dadc;
    }

loc_e84dad0:
    // 0xe84dad0: mov [rcx], r14; add rcx, 8; cmp rcx, rax; jne 0xE84DAD0
    while (rcx != rax_limit) {
        *rcx = reinterpret_cast<std::uintptr_t>(r14);
        rcx += 1;
    }

loc_e84dadc:
    // 0xe84dadc: lea rax, [r15-1]; mov [rsi+0x30], rax; mov [rsi+0x38], r15
    rsi[6] = r15 - 1; // +0x30
    rsi[7] = r15;     // +0x38
    // 0xe84dae8: mov rax, [rsi+8]; mov rax, [rax]; cmp rax, r14; je 0xE84DC13
    rsi_8 = reinterpret_cast<void*>(rsi[1]);
    rax_val2 = *reinterpret_cast<void**>(rsi_8);
    if (rax_val2 == r14) {
        goto loc_e84dc13;
    }
    // 0xe84daf8: mov rcx, 0xBF29CE484222325; mov rdx, 0x100000001B3; mov r8, 0x8A97B0004E7FEAB
    rcx_hash = 0xBF29CE484222325ULL;
    rdx_hash = 0x100000001B3ULL;
    r8_hash = 0x8A97B0004E7FEABULL;
    // 0xe84db16: jmp 0xE84DB32
    goto loc_e84db32;

loc_e84db20:
    // 0xe84db20: mov [r11+r10], r9
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r11_buckets) + r10_hash) = reinterpret_cast<void*>(r9_node);

loc_e84db24:
    // 0xe84db24: mov [r11+r10+8], r9
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r11_buckets) + r10_hash + 8) = reinterpret_cast<void*>(r9_node);

loc_e84db29:
    // 0xe84db29: cmp rax, r14; je 0xE84DC13
    if (rax_val2 == r14) {
        goto loc_e84dc13;
    }

loc_e84db32:
    // 0xe84db32: mov r9, rax; mov rax, [rax]; movzx edi, word ptr [r9+0x10]
    r9_node = rax_val2;
    rax_node = *reinterpret_cast<void**>(r9_node);
    di = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(r9_node) + 0x10);
    // 0xe84db3d: mov r11d, edi; shr r11d, 8
    r11d = di >> 8;
    // 0xe84db40: movzx r10d, dil; xor r10, rcx; imul r10, rdx; xor r10, r11; imul r10, r8
    r10_hash = static_cast<std::uint8_t>(di);
    r10_hash ^= rcx_hash;
    r10_hash *= rdx_hash;
    r10_hash ^= r11d;
    r10_hash *= r8_hash;
    // 0xe84db56: and r10, [rsi+0x30]
    r10_hash &= rsi[6];
    // 0xe84db5a: mov r11, [rsi+0x18]; shl r10, 4
    r11_buckets = reinterpret_cast<std::uintptr_t*>(rsi[3]);
    r10_hash <<= 4;
    // 0xe84db62: mov r15, [r11+r10]; cmp r15, r14; je 0xE84DB20
    r15_bucket = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r11_buckets) + r10_hash);
    if (r15_bucket == r14) {
        goto loc_e84db20;
    }
    // 0xe84db6b: mov rbx, [r11+r10+8]; cmp di, [rbx+0x10]; jne 0xE84DBB0
    rbx_entry = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r11_buckets) + r10_hash + 8);
    rbx_key = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rbx_entry) + 0x10);
    if (di != rbx_key) {
        goto loc_e84dbb0;
    }
    // 0xe84db76: mov rdi, [rbx]; cmp rdi, r9; je 0xE84DB24
    rdi_entry = *reinterpret_cast<void**>(rbx_entry);
    if (rdi_entry == r9_node) {
        goto loc_e84db24;
    }
    // 0xe84db7e: mov rbx, [r9+8]; mov [rbx], rax
    rbx_next = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r9_node) + 8);
    *reinterpret_cast<void**>(rbx_next) = rax_node;
    // 0xe84db85: mov r15, [rax+8]; mov [r15], rdi
    r15_next = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_node) + 8);
    *reinterpret_cast<void**>(r15_next) = rdi_entry;
    // 0xe84db8c: mov r12, [rdi+8]; mov [r12], r9
    r12_next = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi_entry) + 8);
    *reinterpret_cast<void**>(r12_next) = r9_node;
    // 0xe84db90: mov [rdi+8], r15; mov [rax+8], rbx
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi_entry) + 8) = r15_next;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_node) + 8) = rbx_next;
    // 0xe84db94: mov [r9+8], r12
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r9_node) + 8) = r12_next;
    // 0xe84dba0: jmp 0xE84DB24
    goto loc_e84db24;

loc_e84dbb0:
    // 0xe84dbb0: cmp r15, rbx; je 0xE84DBE8
    if (r15_bucket == rbx_entry) {
        goto loc_e84dbe8;
    }
    // 0xe84dbb5: mov rbx, [rbx+8]; cmp di, [rbx+0x10]; jne 0xE84DBB0
    while (true) {
        rbx_entry = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_entry) + 8);
        rbx_key = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rbx_entry) + 0x10);
        if (di != rbx_key) {
            continue;
        }
        // 0xe84dbbf: mov r10, [rbx]; mov r11, [r9+8]; mov [r11], rax
        void* r10_entry = *reinterpret_cast<void**>(rbx_entry);
        r11_next = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r9_node) + 8);
        *reinterpret_cast<void**>(r11_next) = rax_node;
        // 0xe84dbc9: mov rdi, [rax+8]
        rdi_entry = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_node) + 8);
        // 0xe84dbcd: mov [rdi], r10
        *reinterpret_cast<void**>(rdi_entry) = r10_entry;
        // 0xe84dbd0: mov rbx, [r10+8]
        rbx_next = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r10_entry) + 8);
        // 0xe84dbd4: mov [rbx], r9
        *reinterpret_cast<void**>(rbx_next) = r9_node;
        // 0xe84dbd7: mov [r10+8], rdi
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r10_entry) + 8) = rdi_entry;
        // 0xe84dbdb: mov [rax+8], r11
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_node) + 8) = r11_next;
        // 0xe84dbdf: mov [r9+8], rbx
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r9_node) + 8) = rbx_next;
        // 0xe84dbe3: jmp 0xE84DB29
        goto loc_e84db29;
    }

loc_e84dbe8:
    // 0xe84dbe8: mov rdi, [r9+8]; mov [rdi], rax
    rdi_entry = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r9_node) + 8);
    *reinterpret_cast<void**>(rdi_entry) = rax_node;
    // 0xe84dbec: mov r15, [rax+8]; mov [r15], rbx
    r15_next = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_node) + 8);
    *reinterpret_cast<void**>(r15_next) = rbx_entry;
    // 0xe84dbf3: mov r12, [rbx+8]; mov [r12], r9
    r12_next = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_entry) + 8);
    *reinterpret_cast<void**>(r12_next) = r9_node;
    // 0xe84dbfa: mov [rbx+8], r15; mov [rax+8], rdi
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_entry) + 8) = r15_next;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_node) + 8) = rdi_entry;
    // 0xe84dc02: mov [r9+8], r12
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r9_node) + 8) = r12_next;
    // 0xe84dc06: mov [r11+r10], r9
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r11_buckets) + r10_hash) = r9_node;
    // 0xe84dc0a: mov [r9+8], r12
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r9_node) + 8) = r12_next;
    // 0xe84dc0e: jmp 0xE84DB29
    goto loc_e84db29;

loc_e84dc13:
    // 0xe84dc13: add rsp, 0x28; pop rbx; pop rdi; pop rsi; pop r12; pop r14; pop r15; ret
    return;

loc_e84dc21:
    // 0xe84dc21: mov rcx, rbx; mov rbx, rax; call 0x9BC830; mov rax, rbx; jmp 0xE84D997
    sub_9bc830_boundary(reinterpret_cast<void*>(rbx));
    rbx = 0;
    goto loc_e84d997;

loc_e84dc34:
    // 0xe84dc34: mov rcx, rdi; call 0x9BC830; xor ebx, ebx; jmp 0xE84D9EA
    sub_9bc830_boundary(reinterpret_cast<void*>(rdi));
    rbx = 0;
    goto loc_e84d9ea;

loc_e84dc4f:
    // 0xe84dc4f: mov qword ptr [rsp+0x20], 0; xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
    // call qword ptr [0xF9A8C78]; int3
    abort_fn = native::gameData<AbortFn>(0xF9A8C78);
    abort_fn(0, 0, 0, 0);
    __debugbreak();
}

// Layout assertions
static_assert(sizeof(void*) == 8, "abi");
static_assert(sizeof(std::uintptr_t) == 8, "abi");

// Verbatim log of every call instruction in [0xe84d900, 0xe84dc69) (rdis dis output, two spaces after address):
#if 0
0xe84d988  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84d9d8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84da1c  call 0xE935700                                ; -> sub_e935700
0xe84dc27  call 0x9BC830                                 ; -> sub_9bc830
0xe84dc37  call 0x9BC830                                 ; -> sub_9bc830
0xe84dc4a  call 0xEEC5850                                ; -> sub_eec5850
0xe84dc62  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
#endif

// Calls out of lifted code:
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_eec5850 (0xeec5850, lift set) - call 0xEEC5850                                ; -> sub_eec5850
//   call qword ptr [0xF9A8C78]                    ; [data_f9a8c78] (indirect, boundary via data slot)
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_e84d900, "sub_e84d900", 0xe84d900, sub_e84d900, nullptr);

} // namespace native::d3d12