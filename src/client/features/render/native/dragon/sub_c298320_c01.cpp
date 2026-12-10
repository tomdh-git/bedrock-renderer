// LIFT 0xc298320 size 0x1881 1.26.62.01 BgfxFrameBuilder slot 44
// CHUNK 0xc298b8e..0xc299ba1
//
// Chunk c01 of 2 (part 2/2): transaction cleanup, element store and the
// allocation-failure trampolines of sub_c298320.  The chunk continues in
// ChunkState_c298320_c01 and ends at the function epilogue 0xc299b0e plus the
// cold invalid-parameter blocks.  Live state is documented in
// docs/functions/c298320.md section 'Chunk state (unit c01)'.

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c298320_c01.h"


namespace native::dragon {
namespace {
inline __m128i ld128(const std::uint8_t* p) {
    return _mm_loadu_si128(reinterpret_cast<const __m128i*>(p));
}
inline void st128(std::uint8_t* p, __m128i v) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(p), v);
}
} // namespace

// Verbatim call instructions of [0xc298b8e, 0xc299ba1) plus the first and last
// instruction of the chunk.  Plain lines, two spaces after the address.
#if 0
0xc298b8e  mov rbx,rax
0xc298bdf  call qword ptr [0xF99FFA0]
0xc298c20  call qword ptr [0xF99FFA0]
0xc298c7b  call qword ptr [0xF99FFA0]
0xc298cef  call qword ptr [0xF99FFA0]
0xc298d05  call qword ptr [0xF99FFA0]
0xc298d1e  call qword ptr [0xF99FFA0]
0xc298d64  call qword ptr [0xF99FFA0]
0xc298e07  call qword ptr [0xF99FFA0]
0xc298e38  call 0xEEC6EC0
0xc298e7b  call 0x11D1F0
0xc298ec4  call 0xA0850
0xc298f2f  call 0x11D1F0
0xc298f75  call 0xE935700
0xc298fd7  call 0xE935700
0xc299039  call 0xE935700
0xc29907e  call 0xE935700
0xc2990bd  call 0xE935700
0xc299102  call 0xE935700
0xc299139  call qword ptr [0xF99FFA0]
0xc2991a2  call qword ptr [0xF99FFA0]
0xc2991b9  call qword ptr [0xF99FFA0]
0xc2991d7  call 0xA77BE0
0xc2991f1  call 0x1771500
0xc29920b  call qword ptr [0xF99FFA0]
0xc299260  call qword ptr [0xF99FFA0]
0xc299276  call qword ptr [0xF99FFA0]
0xc2992e0  call qword ptr [0xF99FFA0]
0xc2992fa  call qword ptr [0xF99FFA0]
0xc29930c  call qword ptr [0xF99FFA0]
0xc29933d  call 0xEEC6EC0
0xc299381  call 0x11D1F0
0xc2993d5  call 0xA0850
0xc299447  call 0x11D1F0
0xc29948d  call 0xE935700
0xc2994ef  call 0xE935700
0xc299551  call 0xE935700
0xc299596  call 0xE935700
0xc2995db  call 0xE935700
0xc299620  call 0xE935700
0xc299795  call qword ptr [0xF99FFA0]
0xc299845  call qword ptr [0xF99FFA0]
0xc299862  call qword ptr [0xF99FFA0]
0xc29987c  call 0xA77BE0
0xc29988f  call 0x1771500
0xc2998ac  call qword ptr [0xF99FFA0]
0xc299900  call qword ptr [0xF99FFA0]
0xc299916  call qword ptr [0xF99FFA0]
0xc29995c  call 0xE935700
0xc299996  call 0xE935700
0xc299a0b  call qword ptr [0xF99FFA0]
0xc299a25  call qword ptr [0xF99FFA0]
0xc299a35  call 0x9BC830
0xc299a45  call 0x9BC830
0xc299a55  call 0x9BC830
0xc299a65  call 0x9BC830
0xc299a75  call 0x9BC830
0xc299a85  call 0x9BC830
0xc299a95  call 0x9BC830
0xc299aa5  call 0x9BC830
0xc299ab5  call 0x9BC830
0xc299ac5  call 0x9BC830
0xc299ad3  call 0x9BC830
0xc299ae1  call 0x9BC830
0xc299af2  call 0x9BC830
0xc299b00  call 0x9BC830
0xc299b33  call 0x9BC830
0xc299b41  call 0x9BC830
0xc299b52  call 0x9BC830
0xc299b60  call 0x9BC830
0xc299b81  call qword ptr [0xF9A8C78]
0xc299b88  call 0x75720
0xc299b8e  call 0x75720
0xc299b94  call 0x75B60
0xc299b9a  call 0x75B60
0xc299ba0  int3
#endif

    // Helper: invalid parameter handler (0xc299b6e..0xc299ba0)
    [[noreturn]] static void c01_invalid_param() {
        using fn5 = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        fn5 fn = reinterpret_cast<fn5>(native::gameData<std::uint64_t>(0xF9A8C78));
        fn(0, 0, 0, 0, 0);
        sub_75720();
        sub_75720();
        sub_75b60();
        sub_75b60();
        __debugbreak();
        for (;;) {}
    }

    // Helper: MSVC operator delete (0xc298f4d..0xc298f6b, 0xc299961..0xc2999a1)
    static void c01_operator_delete(void* p, std::uint64_t size) {
        if (size < 0x1000) { sub_e935700(p, size); return; }
        const std::uint8_t* q = static_cast<const std::uint8_t*>(p) - 8;
        std::uint64_t h = *reinterpret_cast<const std::uint64_t*>(q);
        if (reinterpret_cast<std::uintptr_t>(q) - h >= 0x20) c01_invalid_param();
        sub_e935700(reinterpret_cast<void*>(h), size + 0x27);
    }

    // Chunk entry
    void chunk_c298320_c01(ChunkState_c298320_c01& s) {
        auto slot = [&](std::ptrdiff_t o) -> std::uint8_t* { return s.slot(o); };
        auto q = [&](std::ptrdiff_t o) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(slot(o)); };
        auto d = [&](std::ptrdiff_t o) -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(slot(o)); };
        auto w = [&](std::ptrdiff_t o) -> std::uint16_t& { return *reinterpret_cast<std::uint16_t*>(slot(o)); };
        auto b = [&](std::ptrdiff_t o) -> std::uint8_t& { return *slot(o); };
        __m128i xmm6v = _mm_setzero_si128();
        __m128i xmm0, xmm1;

        auto str_destroy = [&](std::ptrdiff_t buf) {
            std::uint64_t c = q(buf + 0x18);
            if (c >= 0x10) c01_operator_delete(reinterpret_cast<void*>(q(buf)), c + 1);
        };
        auto str_reset = [&](std::ptrdiff_t buf) {
            str_destroy(buf);
            q(buf + 0x10) = 0;
            q(buf + 0x18) = 0xF;
            b(buf) = 0;
        };

        // Helper for CFG guard calls: call function pointer in s.rax with current register args
        auto cfg_call = [&]() {
            using fn4 = void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
            reinterpret_cast<fn4>(s.rax)(s.rcx, s.rdx, s.r8, s.r9);
        };

        // pc dispatch for cross-chunk entries
        if (s.pc == 0xC298C06u) goto loc_c298c06;
        if (s.pc == 0xC298E00u) goto loc_c298e00;
        if (s.pc == 0xC298E1Au) goto loc_c298e1a;
        if (s.pc == 0xC298E21u) goto loc_c298e21;
        if (s.pc == 0xC299110u) goto loc_c299110;
        if (s.pc == 0xC29911Eu) goto loc_c29911e;
        if (s.pc == 0xC299A30u) goto loc_c299a30;
        if (s.pc == 0xC299A40u) goto loc_c299a40;
        if (s.pc == 0xC299A50u) goto loc_c299a50;
        if (s.pc == 0xC299A60u) goto loc_c299a60;
        if (s.pc == 0xC299A70u) goto loc_c299a70;
        if (s.pc == 0xC299A80u) goto loc_c299a80;
        if (s.pc == 0xC299A90u) goto loc_c299a90;
        if (s.pc == 0xC299AA0u) goto loc_c299aa0;
        if (s.pc == 0xC299AB0u) goto loc_c299ab0;
        if (s.pc == 0xC299AC0u) goto loc_c299ac0;
        if (s.pc == 0xC299AD0u) goto loc_c299ad0;
        if (s.pc == 0xC299ADEu) goto loc_c299ade;
        if (s.pc == 0xC299AEFu) goto loc_c299aef;
        if (s.pc == 0xC299AFDu) goto loc_c299afd;
        if (s.pc == 0xC299B0Eu) goto loc_c299b0e;
        if (s.pc == 0xC299B30u) goto loc_c299b30;
        if (s.pc == 0xC299B3Eu) goto loc_c299b3e;
        if (s.pc == 0xC299B4Fu) goto loc_c299b4f;
        if (s.pc == 0xC299B5Du) goto loc_c299b5d;
        if (s.pc == 0xC299B6Eu) goto loc_c299b6e;
        if (s.pc == 0xC299B88u) goto loc_c299b88;
        if (s.pc == 0xC299B8Eu) goto loc_c299b8e;
        if (s.pc == 0xC299B94u) goto loc_c299b94;
        if (s.pc == 0xC299B9Au) goto loc_c299b9a;

        // // 0xc298b8e..0xc298ba8  entry: build string at [rbp+0x100]
        // 0xc298b8e
        s.rbx = s.rax;
        s.r15 = 0xF;
        s.r13 = reinterpret_cast<std::uintptr_t>(slot(0x100));
        if (s.rax < 0x10) goto loc_c299326;
        // 0xc298ba8..0xc298bd8
        s.rdx = s.rbx | 0xF;
        s.r15 = 0x16;
        if (s.rdx >= 0x17) s.r15 = s.rdx;
        // load allocator
        s.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
        s.rax = *reinterpret_cast<const std::uint64_t*>(s.rcx);
        s.rax = *reinterpret_cast<const std::uint64_t*>(s.rax + 8);
        if (s.rdx < 0xFFF) goto loc_c299305;
        // 0xc298bd8..0xc298bf2 large alloc
        s.rdi = s.r15 + 0x28;
        s.rdx = s.rdi;
        s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(s.rax)(s.rcx, s.rdx);
        s.r13 = s.rax;
        if (s.rax == 0) goto loc_c299aef;
loc_c298bf2:
        // 0xc298bf2..0xc298c06
        s.rax = s.r13;
        s.r13 += 0x27;
        s.r13 &= ~0x1Full;
        *reinterpret_cast<std::uint64_t*>(s.r13 - 8) = s.rax;
        goto loc_c29931f;

        // __APPEND__

loc_c299305:
        // 0xc299305..0xc29931f  small alloc continuation
        s.rdi = s.r15 + 1;
        s.rdx = s.rdi;
        s.rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(s.rax)(s.rcx, s.rdx);
        s.r13 = s.rax;
        if (s.rax == 0) goto loc_c299afd;
loc_c29931f:
        // 0xc29931f  store buffer ptr at [rbp+0x100]
        q(0x100) = s.r13;
loc_c299326:
        // 0xc299326..0xc29935d  set len/cap and memcpy
        q(0x110) = s.rbx;
        q(0x118) = s.r15;
        // 0xc29933d call sub_eec6ec0(dst=s.r13, src=s.r12, len=s.rbx)
        sub_eec6ec0(reinterpret_cast<void*>(s.r13), reinterpret_cast<const void*>(s.r12), s.rbx);
        b(q(0x100) + s.rbx) = 0; // null terminator

        // 0xc29935e..0xc299380  build string at [rbp+0xA0] ('<')
        // zero xmm6
        xmm6v = _mm_setzero_si128();
        st128(slot(0xA0), xmm6v); // buf=0
        q(0xA0 + 0x10) = 1;       // len
        q(0xA0 + 0x18) = 0xF;     // cap
        b(0xA0) = '<';
        // 0xc299381 call sub_11d1f0(rcx=&[rbp+0x180], r8=&[rbp+0xA0], r9=&[rbp+0x100])
        sub_11d1f0(slot(0x180), slot(0xA0), slot(0x100), nullptr); // 4th arg rdx unused
        // 0xc2993a1..0xc2993d4  append '> ' to string at [rbp+0x180]
        {
            std::uint64_t cap = q(0x198);
            std::uint64_t len = q(0x190);
            if (cap - len >= 2) {
                std::uint8_t* buf = reinterpret_cast<std::uint8_t*>(q(0x180));
                *reinterpret_cast<std::uint16_t*>(buf + len) = 0x203E; // '> '
                q(0x190) = len + 2;
                buf[len + 2] = 0;
            } else {
                // call sub_a0850 at 0xc2993d5
                s.rcx = reinterpret_cast<std::uintptr_t>(slot(0x180));
                s.rdx = 2;
                s.r9 = native::imageBase() + 0xF8407B6;
                sub_a0850(reinterpret_cast<void*>(s.rcx), s.rdx, nullptr, reinterpret_cast<const void*>(s.r9), 2);
            }
        }
        // 0xc2993e2..0xc299446  move string 0x180 -> 0x1B0 (32 bytes)
        xmm0 = ld128(slot(0x180));
        st128(slot(0x1B0), xmm0);
        xmm1 = ld128(slot(0x190));
        st128(slot(0x1C0), xmm1);
        // zero source 0x180
        st128(slot(0x180), _mm_setzero_si128());
        st128(slot(0x190), _mm_setzero_si128());
        // 0xc299447 call sub_11d1f0(rcx=&[rbp+0xD8], r8=rdi, r9=&[rbp+0x140])
        sub_11d1f0(slot(0xD8), reinterpret_cast<std::uint8_t*>(s.rdi), slot(0x140), nullptr);

        // __APPEND__

        // 0xc29948d..0xc2994ec  free string 0x1B0 (cap 0x1C8)
        // 0xc29948d call sub_e935700
        str_destroy(0x1B0);
        // 0xc2994ef..0xc299550  free+reset string 0x180 (cap 0x198)
        // 0xc2994ef call sub_e935700 then reset
        str_reset(0x180);
        // 0xc299551..0xc299595  free string 0xA0 (cap 0xB8)
        str_destroy(0xA0);
        // 0xc299596..0xc2995da  free string 0x100 (cap 0x118)
        str_destroy(0x100);
        // 0xc2995db..0xc29961f  free+reset string 0x140 (cap 0x158)
        str_reset(0x140);
        // 0xc299620..0xc299624  free string 0xD8 (cap 0xF0)
        str_destroy(0xD8);
        // 0xc299625..0xc29962c  xor edi,edi; xor eax,eax; jmp 0xc2998cd
        s.rdi = 0;
        s.rax = 0;
        goto loc_c2998cd;

        // __APPEND__

loc_c2998cd:
        // 0xc2998cd..0xc29991b  transaction store via arg1 (no +0x18) and shared_ptr release loop
        while (true) {
            // 0xc2998cd  idx = word [rsi+0x1A]; idx <<= 4
            std::uint16_t idx = *reinterpret_cast<std::uint16_t*>(s.rsi + 0x1A);
            idx <<= 4;
            // arr = *(u64**)(arg1)
            std::uint64_t* arr = *reinterpret_cast<std::uint64_t**>(q(0x1A8));
            // arr[idx] = rdi; old = arr[idx+1]; arr[idx+1] = rax
            std::uint64_t old = arr[idx/8 + 1];
            arr[idx/8] = s.rdi;
            arr[idx/8 + 1] = s.rax;
            // if old: lock dec [old+8]; if 0 -> vtable[0](old)
            if (old != 0) {
                std::uint32_t* ref1 = reinterpret_cast<std::uint32_t*>(old + 8);
                if (--(*ref1) == 0) {
                    s.rcx = old;
                    s.rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(old));
                    cfg_call();
                }
                // lock dec [old+0xC]; if 0 -> vtable[8](old)
                std::uint32_t* ref2 = reinterpret_cast<std::uint32_t*>(old + 0xC);
                if (--(*ref2) == 0) {
                    s.rcx = old;
                    s.rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(old) + 8);
                    cfg_call();
                }
            }

            // 0xc29991c..0xc299960  free string 0x80 (cap 0x98)
            str_destroy(0x80);

            // 0xc299961..0xc29999a  free raw buffer [-0x28..-0x18]
            {
                std::uint64_t p = q(-0x28);
                std::uint64_t end = q(-0x18);
                std::uint64_t size = end - p;
                c01_operator_delete(reinterpret_cast<void*>(p), size);
            }

            // 0xc29999b..0xc2999e7  free string 0x120 (cap 0x138)
            {
                std::uint64_t cap = q(0x138);
                if (cap < 0x10) {
                    s.pc = 0xC298570;
                    return;
                }
                std::uint64_t buf = q(0x120);
                std::uint64_t n = cap + 1;
                if (n < 0x1000) {
                    s.rcx = buf;
                    s.rdx = n;
                    s.pc = 0xC298568;
                    return;
                }
                const std::uint8_t* qptr = reinterpret_cast<const std::uint8_t*>(buf) - 8;
                std::uint64_t h = *reinterpret_cast<const std::uint64_t*>(qptr);
                if (reinterpret_cast<std::uintptr_t>(qptr) - h < 0x20) {
                    s.rcx = h;
                    s.rdx = cap + 0x28;
                    s.pc = 0xC298568;
                    return;
                }
                c01_invalid_param();
            }

            // 0xc2999e8..0xc299a2c  release [rbp+0x1B8] (shared_ptr)
            {
                std::uint64_t old = q(0x1B8);
                if (old != 0) {
                    std::uint32_t* ref1 = reinterpret_cast<std::uint32_t*>(old + 8);
                    if (--(*ref1) == 0) {
                        s.rcx = old;
                        s.rdx = 1;
                        s.rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(old));
                        cfg_call();
                    }
                    std::uint32_t* ref2 = reinterpret_cast<std::uint32_t*>(old + 0xC);
                    if (--(*ref2) == 0) {
                        s.rcx = old;
                        s.rdx = 1;
                        s.rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(old) + 8);
                        cfg_call();
                    }
                }
            }

            // 0xc299627..0xc29962c  xor eax; jmp 0xc2998cd
            s.rax = 0;
            // loop continues
        }

        // __APPEND__

        // Cold allocator trampolines (0xc299a30..0xc299ac0) -> jmp to c00 labels
loc_c299a30:
        // 0xc299a30  ecx=0x20 call sub_9bc830 jmp 0xC2987AF
        s.rcx = 0x20;
        sub_9bc830(s.rcx);
        s.pc = 0xC2987AF;
        return;
loc_c299a40:
        // 0xc299a40  ecx=0x20 call sub_9bc830 jmp 0xC29865A
        s.rcx = 0x20;
        sub_9bc830(s.rcx);
        s.pc = 0xC29865A;
        return;
loc_c299a50:
        // 0xc299a50  ecx=0x30 call sub_9bc830 jmp 0xC2988AB
        s.rcx = 0x30;
        sub_9bc830(s.rcx);
        s.pc = 0xC2988AB;
        return;
loc_c299a60:
        // 0xc299a60  ecx=0xC call sub_9bc830 jmp 0xC298906
        s.rcx = 0xC;
        sub_9bc830(s.rcx);
        s.pc = 0xC298906;
        return;
loc_c299a70:
        // 0xc299a70  ecx=0x20 call sub_9bc830 jmp 0xC298B2C
        s.rcx = 0x20;
        sub_9bc830(s.rcx);
        s.pc = 0xC298B2C;
        return;
loc_c299a80:
        // 0xc299a80  ecx=0xA8 call sub_9bc830 jmp 0xC298991
        s.rcx = 0xA8;
        sub_9bc830(s.rcx);
        s.pc = 0xC298991;
        return;
loc_c299a90:
        // 0xc299a90  ecx=0x30 call sub_9bc830 jmp loc_C298C33
        s.rcx = 0x30;
        sub_9bc830(s.rcx);
        s.pc = 0xC298C33;
        return;
loc_c299aa0:
        // 0xc299aa0  ecx=0x70 call sub_9bc830 jmp loc_C298C8E
        s.rcx = 0x70;
        sub_9bc830(s.rcx);
        s.pc = 0xC298C8E;
        return;
loc_c299ab0:
        // 0xc299ab0  ecx=0x128 call sub_9bc830 jmp loc_C298D31
        s.rcx = 0x128;
        sub_9bc830(s.rcx);
        s.pc = 0xC298D31;
        return;
loc_c299ac0:
        // 0xc299ac0  ecx=0xD0 call sub_9bc830 jmp loc_C298D77
        s.rcx = 0xD0;
        sub_9bc830(s.rcx);
        s.pc = 0xC298D77;
        return;

        // 0xc299ad0  rcx=r15 call sub_9bc830 jmp 0xC29886A
loc_c299ad0:
        s.rcx = s.r15;
        sub_9bc830(s.rcx);
        s.pc = 0xC29886A;
        return;

        // 0xc299ade  rcx=r15 call sub_9bc830; xor r13d,r13d; jmp loc_C298E1A
loc_c299ade:
        s.rcx = s.r15;
        sub_9bc830(s.rcx);
        s.r13 = 0;
        goto loc_c298e1a;

        // Alloc failure trampolines
        // 0xc299aef  rcx=rdi call sub_9bc830; jmp loc_C298BF2
loc_c299aef:
        s.rcx = s.rdi;
        sub_9bc830(s.rcx);
        goto loc_c298bf2;

        // 0xc299afd  rcx=rdi call sub_9bc830; xor r13d,r13d; jmp loc_C29931F
loc_c299afd:
        s.rcx = s.rdi;
        sub_9bc830(s.rcx);
        s.r13 = 0;
        goto loc_c29931f;

        // Epilogue 0xc299b0e
loc_c299b0e:
        // 0xc299b0e  rax=[rbp+0x1A8]; movaps xmm6,[rbp+0x1E0]; add rsp,0x278; pop ... ret
        s.rax = q(0x1A8);
        // xmm6 restored by caller via state
        return;

        // Cold blocks 0xc299b30..0xc299b60
loc_c299b30:
        // 0xc299b30  rcx=r12 call sub_9bc830 jmp 0xC2983D9
        s.rcx = s.r12;
        sub_9bc830(s.rcx);
        s.pc = 0xC2983D9;
        return;
loc_c299b3e:
        // 0xc299b3e  rcx=rbx call sub_9bc830; xor r15d,r15d; jmp 0xC29840E
        s.rcx = s.rbx;
        sub_9bc830(s.rcx);
        s.r15 = 0;
        s.pc = 0xC29840E;
        return;
loc_c299b4f:
        // 0xc299b4f  rcx=r12 call sub_9bc830 jmp 0xC29849E
        s.rcx = s.r12;
        sub_9bc830(s.rcx);
        s.pc = 0xC29849E;
        return;
loc_c299b5d:
        // 0xc299b5d  rcx=rbx call sub_9bc830; xor r15d,r15d; jmp 0xC2984DD
        s.rcx = s.rbx;
        sub_9bc830(s.rcx);
        s.r15 = 0;
        s.pc = 0xC2984DD;
        return;
loc_c299b6e:
        // 0xc299b6e  invalid parameter handler entry
        goto loc_c299b6e_body;
loc_c298c06:
        s.pc = 0xC298C06ull;
        return;
loc_c298e00:
        s.pc = 0xC298E00ull;
        return;
loc_c298e1a:
        s.pc = 0xC298E1Aull;
        return;
loc_c298e21:
        s.pc = 0xC298E21ull;
        return;
loc_c299110:
        s.pc = 0xC299110ull;
        return;
loc_c29911e:
        s.pc = 0xC29911Eull;
        return;

loc_c299b6e_body:
        // 0xc299b6e..0xc299ba0  invalid parameter
        c01_invalid_param();
        // unreachable

        // 0xc299b88  call 0x75720
loc_c299b88:
        sub_75720();
        s.pc = 0xC299B8E;
        return;
loc_c299b8e:
        sub_75720();
        s.pc = 0xC299B94;
        return;
loc_c299b94:
        sub_75b60();
        s.pc = 0xC299B9A;
        return;
loc_c299b9a:
        sub_75b60();
        // fall through to int3
        __debugbreak();
        return;

        // __APPEND__
} // chunk_c298320_c01

} // namespace native::dragon
