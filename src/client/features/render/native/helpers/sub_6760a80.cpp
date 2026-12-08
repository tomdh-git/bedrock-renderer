// LIFT 0x6760a80 size 0x3d2 1.26.62.01 sub_6760a80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760a80.h"


namespace native::helpers {

static_assert(sizeof(void*) == 8, "sub_6760a80: x64 ABI, pointer-sized address space");
static_assert(offsetof(sub_6760a80_rcx, f0) == 0x0, "sub_6760a80: begin at +0x0");
static_assert(offsetof(sub_6760a80_rcx, f8) == 0x8, "sub_6760a80: end at +0x8");
static_assert(offsetof(sub_6760a80_rcx, f10) == 0x10, "sub_6760a80: cap_end at +0x10");
static_assert(kElementSize == 0x58, "sub_6760a80: element stride 0x58");

LIFT_FN(sub_6760a80, "sub_6760a80", 0x6760a80, sub_6760a80, nullptr);

// Verbatim call instructions from the disassembly of [0x6760a80, 0x6760e52) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6760b2d  call qword ptr [0xF99FFA0]
0x6760b5e  call qword ptr [0xF99FFA0]
0x6760b6f  call 0x9BC830
0x6760df6  call 0xE935700
0x6760e26  call 0x9BC830
0x6760e33  call 0x75740
0x6760e4b  call qword ptr [0xF9A8C78]
#endif

// Per-element copy of one 0x58-byte element, in the exact read/write order of the
// listing's copy blocks (movups/movss/movzx sequence at 0x6760b7d..0x6760be8 and the
// loop bodies at 0x6760c10, 0x6760cb0, 0x6760d40).
static inline void copyElement(std::uint8_t* dst, const std::uint8_t* src) {
    std::memcpy(dst + 0x10, src + 0x10, 4);   // mov ecx,[src+0x10]; mov [dst+0x10],ecx
    std::memcpy(dst + 0x00, src + 0x00, 16);  // movups [src] -> [dst]
    dst[0x14] = src[0x14];                     // movzx byte +0x14
    std::memcpy(dst + 0x18, src + 0x18, 4);   // movss +0x18
    std::memcpy(dst + 0x1c, src + 0x1c, 4);   // movss +0x1c
    std::memcpy(dst + 0x20, src + 0x20, 4);   // movss +0x20
    std::memcpy(dst + 0x24, src + 0x24, 4);   // movss +0x24
    std::memcpy(dst + 0x28, src + 0x28, 16);  // movups +0x28
    std::memcpy(dst + 0x38, src + 0x38, 16);  // movups +0x38
    std::memcpy(dst + 0x47, src + 0x47, 16);  // movups +0x47
}

void* sub_6760a80(void* self, void* a1, void* a2) {
    // 0x6760a80..0x6760afd: prologue + capacity growth computation.
    // The element count is formed exactly as the exe does it: (bytes >> 3) multiplied by
    // the modular inverse of 11 (0x2E8BA2E8BA2E8BA3) with 64-bit wraparound, which is the
    // exe's `sar 3` + `imul` pair for an element stride of 0x58 bytes.
    auto* const vec = reinterpret_cast<sub_6760a80_rcx*>(self);            // 0x6760a8f rsi
    const std::uint64_t begin = reinterpret_cast<std::uint64_t>(vec->f0);  // 0x6760a92 r13
    const std::uint64_t end = vec->f8;                                     // 0x6760a95
    const std::uint64_t cap = reinterpret_cast<std::uint64_t>(vec->f10);   // 0x6760ab1

    const std::uint64_t kMagic = 0x2E8BA2E8BA2E8BA3ULL;   // 0x6760aa0
    const std::uint64_t kMax = 0x2E8BA2E8BA2E8BAULL;      // 0x6760ac6

    const std::uint64_t units_end = static_cast<std::uint64_t>(static_cast<std::int64_t>(end - begin) >> 3);
    const std::uint64_t new_size = units_end * kMagic + 1;                    // 0x6760a99..0x6760aae r12
    const std::uint64_t units_cap = static_cast<std::uint64_t>(static_cast<std::int64_t>(cap - begin) >> 3);
    const std::uint64_t cap_count = units_cap * kMagic;                       // 0x6760ab5..0x6760abc r9

    const std::uint64_t half = cap_count >> 1;                                // 0x6760ac3
    const std::uint64_t limit = kMax - half;                                  // 0x6760ad3
    std::uint64_t new_cap = half + cap_count;                                 // 0x6760ad6
    if (new_cap <= new_size) new_cap = new_size;                              // 0x6760ad9 cmovbe
    if (cap_count > limit) new_cap = kMax;                                    // 0x6760ae0 cmova

    const std::uint64_t insert_pos = reinterpret_cast<std::uint64_t>(a1);     // 0x6760ae7 rbx
    const std::uint8_t* const src = static_cast<const std::uint8_t*>(a2);     // 0x6760afd r15

    if (new_cap >= kMax + 1) {                                                // 0x6760af4 cmp/jae
        sub_75740(kMax);                                                      // 0x6760e33 call 0x75740
        __assume(false);
    }

    const std::uintptr_t total_bytes = static_cast<std::uintptr_t>(new_cap) * kElementSize;   // 0x6760b00 rdi

    // Allocator interface fetch (reads [0x1233E1A8] -> vtable -> slot 1), used by both alloc paths.
    // 0x6760b1c/0x6760b4d  mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]
    void* const allocator_iface = *reinterpret_cast<void** volatile*>(native::imageBase() + 0x1233E1A8);
    void* const allocator_vtable = *reinterpret_cast<void** volatile*>(allocator_iface);
    void* const alloc_target = *reinterpret_cast<void** volatile*>(static_cast<std::uint8_t*>(allocator_vtable) + 8);

    std::uint8_t* r14 = nullptr;   // new buffer

    // 0x6760b04..0x6760b12: zero / small / large allocation branch on new_cap.
    if (new_cap == 0) {
        r14 = nullptr;                                                        // 0x6760b74 xor r14d,r14d
    } else if (new_cap < 0x2F) {
        // 0x6760b4d..0x6760b6a: small allocation (no alignment header).
        // 0x6760b5b mov rdx,rdi ; 0x6760b5e call [0xF99FFA0]
        void* const raw = reinterpret_cast<AllocFn>(alloc_target)(allocator_iface, total_bytes);
        if (raw != nullptr) {
            r14 = static_cast<std::uint8_t*>(raw);                            // 0x6760b64 mov r14,rax
        } else {
            sub_9bc830(total_bytes);                                          // 0x6760b6f call 0x9BC830
            __assume(false);
        }
    } else {
        if (new_cap == kMax) {                                                // 0x6760b0f cmp/jne
            sub_75740(kMax);                                                  // 0x6760e33 call 0x75740
            __assume(false);
        }
        // 0x6760b18 lea r14,[rdi+0x27] ; 0x6760b2a mov rdx,r14 ; 0x6760b2d call [0xF99FFA0]
        const std::uintptr_t alloc_size = total_bytes + 0x27;
        void* const raw = reinterpret_cast<AllocFn>(alloc_target)(allocator_iface, alloc_size);
        if (raw == nullptr) {
            sub_9bc830(alloc_size);                                           // 0x6760e26 call 0x9BC830
            __assume(false);
        }
        // 0x6760b3c..0x6760b47: align up to 32, store the original pointer at [aligned-8].
        std::uintptr_t aligned = reinterpret_cast<std::uintptr_t>(raw) + 0x27;
        aligned &= 0xFFFFFFFFFFFFFFE0ULL;
        r14 = reinterpret_cast<std::uint8_t*>(aligned);
        *reinterpret_cast<void* volatile*>(r14 - 8) = raw;
    }

    // 0x6760b77..0x6760be8: copy the source element a2 to the insert offset in the new buffer.
    const std::uintptr_t insert_off = insert_pos - begin;                     // 0x6760b77..0x6760b7a
    copyElement(r14 + insert_off, src);

    // 0x6760bee mov rcx,[rsi] ; 0x6760bf1 mov rdx,[rsi+8]
    std::uint8_t* const cur_begin = static_cast<std::uint8_t*>(vec->f0);
    const std::uint64_t cur_end = vec->f8;

    if (insert_pos != cur_end) {                                              // 0x6760bf5 cmp rbx,rdx / je
        // 0x6760bfe cmp rcx,rbx ; je 0x6760c9c
        if (cur_begin != reinterpret_cast<std::uint8_t*>(insert_pos)) {
            // 0x6760c07 xor edx,edx ; loop at 0x6760c10 over [begin, a1)
            std::uintptr_t o = 0;
            do {
                copyElement(r14 + o, cur_begin + o);
                o += kElementSize;
            } while (cur_begin + o != reinterpret_cast<std::uint8_t*>(insert_pos));
        }
        // 0x6760c9c cmp rbx,rdx ; je 0x6760dc6
        if (insert_pos != cur_end) {
            // 0x6760ca5 add rax,r14 ; add rax,0x80 ; xor ecx,ecx ; loop at 0x6760cb0 over [a1, end)
            std::uintptr_t o = 0;
            do {
                copyElement(r14 + insert_off + kElementSize + o,
                            reinterpret_cast<std::uint8_t*>(insert_pos) + o);
                o += kElementSize;
            } while (reinterpret_cast<std::uint8_t*>(insert_pos) + o !=
                     reinterpret_cast<std::uint8_t*>(cur_end));
        }
    } else {
        // 0x6760d31 cmp rcx,rbx ; je 0x6760dc9
        if (cur_begin != reinterpret_cast<std::uint8_t*>(insert_pos)) {
            // 0x6760d3a xor eax,eax ; loop at 0x6760d40 over [begin, end)
            std::uintptr_t o = 0;
            do {
                copyElement(r14 + o, cur_begin + o);
                o += kElementSize;
            } while (cur_begin + o != reinterpret_cast<std::uint8_t*>(insert_pos));
        }
    }

    // 0x6760dc6 mov rcx,[rsi] : release the old buffer.
    std::uint8_t* const old_begin = static_cast<std::uint8_t*>(vec->f0);
    if (old_begin != nullptr) {                                               // 0x6760dc9 test rcx,rcx / je
        // 0x6760dce mov rdx,[rsi+0x10] ; sub rdx,rcx ; cmp rdx,0x1000
        const std::uintptr_t old_delta =
            reinterpret_cast<std::uintptr_t>(vec->f10) - reinterpret_cast<std::uintptr_t>(old_begin);
        if (old_delta >= 0x1000) {
            // 0x6760dde mov rax,[rcx-8] ; rcx -= 8 ; sub rcx,rax ; cmp rcx,0x20 ; jae fail
            void* const stored = *reinterpret_cast<void* volatile*>(old_begin - 8);
            const std::uintptr_t back = (reinterpret_cast<std::uintptr_t>(old_begin) - 8) -
                                        reinterpret_cast<std::uintptr_t>(stored);
            if (back >= 0x20) {
                // 0x6760e38..0x6760e4b: zero shadow slot and rcx/rdx/r8/r9, then call [0xF9A8C78].
                native::gameData<FailHandlerFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);
                __assume(false);
            }
            // 0x6760def add rdx,0x27 ; 0x6760df3 mov rcx,rax ; 0x6760df6 call 0xE935700
            native::sub_e935700(reinterpret_cast<std::uint64_t>(stored), old_delta + 0x27);
        } else {
            // 0x6760df6 call 0xE935700  (free with RCX = begin, RDX = cap_end - begin)
            native::sub_e935700(reinterpret_cast<std::uint64_t>(old_begin), old_delta);
        }
    }

    // 0x6760dfb..0x6760e0c: publish the new begin/end/cap_end; RAX = new end.
    vec->f0 = r14;
    std::uint8_t* const new_end = r14 + static_cast<std::uintptr_t>(new_size) * kElementSize;
    vec->f8 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(new_end));
    vec->f10 = r14 + total_bytes;
    return new_end;                                                           // 0x6760e10..0x6760e1f
}

} // namespace native::helpers
