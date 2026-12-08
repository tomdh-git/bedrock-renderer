// LIFT 0xbc6e360 size 0x1eb 1.26.62.01 sub_bc6e360
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc6e360.h"

#include <cstddef>
#include <cstdint>

static_assert(sizeof(void*) == 8, "x64 ABI");

namespace native::bgfx {

namespace {

constexpr std::uintptr_t kAllocatorGlobalRva = 0x12ADF800ULL;

inline void* allocator_global() {                                    // mov rcx,[0x12ADF800]
    return *reinterpret_cast<void**>(native::imageBase() + kAllocatorGlobalRva);
}

// sub_eea6040 is reached through data slot [0xF99FFA0] (hard rule 69): the target of the
// call is the pointer in RAX at that instruction, which is vtable slot [1] of the allocator
// object (mov rax,[rcx]; mov rax,[rax+8]). Call that pointer directly with the real args.
inline void* eea6040_call(void* heap, void* ptr, std::uint64_t size, std::uint32_t flags) {
    auto fn = reinterpret_cast<void* (*)(void*, void*, std::uint64_t, std::uint32_t,
                                         std::uint64_t, std::uint32_t)>(
        (*reinterpret_cast<void***>(heap))[1]);
    return fn(heap, ptr, size, flags, 0ull, 0u);
}

// sub_eec6ed0 is crt IAT import thunk (native_boundary.tsv:507): memset(dst, 0, n).
native::Boundary<void, void*, std::uint64_t, std::uint64_t, std::uint64_t> sub_eec6ed0("sub_eec6ed0");

inline void* entry_ptr(void* base, unsigned int idx) {
    return *reinterpret_cast<void**>(static_cast<unsigned char*>(base) +
                                     static_cast<std::uint64_t>(idx) * 16);
}
inline std::uint64_t entry_count(void* base, unsigned int idx) {
    return *reinterpret_cast<std::uint64_t*>(static_cast<unsigned char*>(base) +
                                           static_cast<std::uint64_t>(idx) * 16 + 8);
}
inline void entry_set(void* base, unsigned int idx, void* ptr, std::uint64_t count) {
    *reinterpret_cast<void**>(static_cast<unsigned char*>(base) +
                              static_cast<std::uint64_t>(idx) * 16) = ptr;
    *reinterpret_cast<std::uint64_t*>(static_cast<unsigned char*>(base) +
                                     static_cast<std::uint64_t>(idx) * 16 + 8) = count;
}

} // namespace

void sub_bc6e360(sub_bc6e360_state* a0, unsigned int a1, unsigned short* a2,
                  unsigned int a3, unsigned int* a4,
                  unsigned int a5, unsigned int a6, unsigned int a7) {
    // 0xbc6e360..0xbc6e54a
    if (a0->field_0x680 == nullptr) {                                    // 0xbc6e38b..0xbc6e395
        // 0xbc6e397..0xbc6e3c1
        void* const g = allocator_global();
        void* const p = eea6040_call(g, nullptr, 0x418ull, 0u);             // 0xbc6e3c1  call qword ptr [0xF99FFA0]
        // 0xbc6e3ca..0xbc6e3d5
        sub_eec6ed0(p, 0ull, 0x410ull, 0ull);                              // 0xbc6e3d5  call 0xEEC6ED0
        a0->field_0x680 = p;                                                // 0xbc6e3da
        *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(p) + 0x410) = 0u;  // 0xbc6e3e1
    }
    void* const base = a0->field_0x680;                                     // 0xbc6e3ec / 0xbc6e3f3
    const unsigned int idx = static_cast<unsigned int>(static_cast<unsigned char>(a1));  // 0xbc6e3f3
    unsigned char* const entry_slot = static_cast<unsigned char*>(base) +
                                     static_cast<std::uint64_t>(idx) * 16;     // 0xbc6e3f7..0xbc6e3fe
    *reinterpret_cast<unsigned short*>(reinterpret_cast<unsigned char*>(a0) + 0x14A +
                                      static_cast<std::uint64_t>(idx) * 20) = 0u;  // 0xbc6e402
    reinterpret_cast<unsigned char*>(a0)[0x153 + static_cast<std::uint64_t>(idx) * 20] = 6u;  // 0xbc6e40c
    const std::uint64_t end = static_cast<std::uint64_t>(a7) + static_cast<std::uint64_t>(a6);  // 0xbc6e414..0xbc6e417
    if (!(end < entry_count(base, idx))) {                                    // 0xbc6e41a..0xbc6e41f
        void* g = allocator_global();                                         // 0xbc6e425
        if (g != nullptr) {                                                   // 0xbc6e42c..0xbc6e42f
            eea6040_call(g, entry_ptr(base, idx), 0ull, 0u);                  // 0xbc6e456  call qword ptr [0xF99FFA0]
        }
        *reinterpret_cast<std::uint64_t*>(entry_slot) = 0ull;                 // 0xbc6e466 movups
        *reinterpret_cast<std::uint64_t*>(entry_slot + 8) = 0ull;
        g = allocator_global();                                               // 0xbc6e45c
        if (g != nullptr) {                                                   // 0xbc6e46b..0xbc6e46e
            void* const nb = eea6040_call(g, nullptr, static_cast<std::uint64_t>(end) * 20ull, 0u);  // 0xbc6e499  call qword ptr [0xF99FFA0]
            entry_set(base, idx, nb, end);                                    // 0xbc6e4a7..0xbc6e4ab
        } else {
            entry_set(base, idx, nullptr, end);                               // 0xbc6e4a4..0xbc6e4ab
        }
    }
    if (a6 != 0u) {                                                          // 0xbc6e4af..0xbc6e4b2
        unsigned int k = a7;                                                  // 0xbc6e4b8 (r15d = a7)
        const unsigned int a5v = a5;                                          // rax = a5
        unsigned int remaining = a6;                                          // r12
        for (;;) {
            void* const buf = *reinterpret_cast<void**>(entry_slot);           // 0xbc6e4e9
            const std::uint64_t ecnt = *reinterpret_cast<std::uint64_t*>(entry_slot + 8);  // 0xbc6e4f2
            if (buf != nullptr && ecnt > k) {                                 // 0xbc6e4ed..0xbc6e4f6
                unsigned int d = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(a4) + static_cast<std::uint64_t>(a5v) * k);  // 0xbc6e4f8..0xbc6e4ff
                const unsigned short w = *reinterpret_cast<const unsigned short*>(
                    reinterpret_cast<const unsigned char*>(a2) +
                    static_cast<std::uint64_t>(a3) * k);                       // 0xbc6e503..0xbc6e50a
                const std::uint64_t off = static_cast<std::uint64_t>(k) * 20;  // 0xbc6e50f (r11 = k*5, *4)
                *reinterpret_cast<unsigned short*>(static_cast<unsigned char*>(buf) + off + 0x0A) = w;  // 0xbc6e513
                if ((d & 0x20000000u) != 0u) d = 0x20000000u;                // 0xbc6e519..0xbc6e520
                *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(buf) + off) = d;            // 0xbc6e524
                *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(buf) + off + 0x10) = 0x3000000u;  // 0xbc6e528
            }
            ++*reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(a0->field_0x680) + 0x410);  // 0xbc6e4d0..0xbc6e4d7
            ++k;                                                              // 0xbc6e4de
            --remaining;                                                      // 0xbc6e4e1
            if (remaining == 0u) break;                                       // 0xbc6e4e4
        }
    }
    a0->field_0x688 = 1u;                                                     // 0xbc6e533
}

static native::Footprint sub_bc6e360_footprint(sub_bc6e360_state* a0, unsigned int, unsigned short*, unsigned int,
                                              unsigned int*, unsigned int, unsigned int, unsigned int) {
    return { { a0, sizeof(*a0) } };
}

LIFT_FN(sub_bc6e360, "sub_bc6e360", 0xbc6e360, sub_bc6e360, sub_bc6e360_footprint);

} // namespace native::bgfx

// Verbatim instruction quotes (machine-checked by tools/sigs/verify_oc.py):
#if 0
0xbc6e38b  mov rax,[rcx+0x680]
0xbc6e392  test rax,rax
0xbc6e395  jne short 0xBC6E3F3
0xbc6e3c1  call qword ptr [0xF99FFA0]
0xbc6e3d5  call 0xEEC6ED0
0xbc6e3da  mov [rbx+0x680],r14
0xbc6e3e1  mov dword ptr [r14+0x410],0
0xbc6e402  mov word ptr [rbx+rdx*4+0x14A],0
0xbc6e40c  mov byte ptr [rbx+rdx*4+0x153],6
0xbc6e41a  cmp rbp,[rax+rcx+8]
0xbc6e41f  jb 0xBC6E4AF
0xbc6e456  call qword ptr [0xF99FFA0]
0xbc6e466  movups [r13],xmm0
0xbc6e499  call qword ptr [0xF99FFA0]
0xbc6e4a7  mov [r13],r14
0xbc6e4ab  mov [r13+8],rbp
0xbc6e4af  test r12,r12
0xbc6e4b2  je 0xBC6E533
0xbc6e4d0  mov r8,[rbx+0x680]
0xbc6e4d7  inc dword ptr [r8+0x410]
0xbc6e4de  inc r15d
0xbc6e4e1  dec r12
0xbc6e4e4  je short 0xBC6E533
0xbc6e4e9  mov r8,[r13]
0xbc6e4ed  test r8,r8
0xbc6e4f0  je short 0xBC6E4D0
0xbc6e4f2  cmp [r13+8],r15
0xbc6e4f6  jbe short 0xBC6E4D0
0xbc6e513  mov [r8+r11*4+0xA],r10w
0xbc6e519  test r9d,0x20000000
0xbc6e520  cmovne r9d,edx
0xbc6e524  mov [r8+r11*4],r9d
0xbc6e528  mov dword ptr [r8+r11*4+0x10],0x3000000
0xbc6e531  jmp short 0xBC6E4D0
0xbc6e533  mov byte ptr [rbx+0x688],1
#endif