// LIFT 0x5ac2420 size 0x216 1.26.62.01 sub_5ac2420
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5ac2420.h"


namespace native::helpers {

LIFT_FN(sub_5ac2420, "sub_5ac2420", 0x5ac2420, sub_5ac2420, nullptr);

// Verbatim call instructions from the disassembly of [0x5ac2420, 0x5ac2636) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5ac2532  call 0xE938CB0
0x5ac256b  call 0xE938D70
0x5ac2589  call 0xE938CB0
0x5ac25be  call 0xE938D70
0x5ac25dd  call 0xE938CB0
0x5ac2613  call 0xE938D70
0x5ac2623  call 0xB432E0
0x5ac2629  call 0xB432E0
0x5ac262f  call 0xB432E0
#endif

// Boundary wrappers for the game's own OS/CRT functions called by this lift.
// Signatures match the calling convention observed at each call site.
//   sub_e938cb0(uint32_t* counter, uint16_t index, void* self) -> void
//   sub_e938d70(uint32_t* counter) -> void
//   sub_b432e0() -> void (noreturn path in the original)
static native::Boundary<void, uint32_t*, uint16_t, void*> boundary_e938cb0("sub_e938cb0");
static native::Boundary<void, uint32_t*> boundary_e938d70("sub_e938d70");
static native::Boundary<void> boundary_b432e0("sub_b432e0");

// Game globals read/written by this function (all via native::gameData at imageBase() + rva).
inline uint32_t& data_129cf9ac() { return native::gameData<uint32_t>(0x129cf9ac); }
inline uint32_t& data_129cf9b4() { return native::gameData<uint32_t>(0x129cf9b4); }
inline uint32_t& data_129cf9bc() { return native::gameData<uint32_t>(0x129cf9bc); }
inline uint8_t&  data_129cf9a8() { return native::gameData<uint8_t>(0x129cf9a8); }
inline uint8_t&  data_129cf9b0() { return native::gameData<uint8_t>(0x129cf9b0); }
inline uint8_t&  data_129cf9b8() { return native::gameData<uint8_t>(0x129cf9b8); }
inline uint32_t& data_128767c8() { return native::gameData<uint32_t>(0x128767c8); }

// data_128c1a50 holds a pointer to an object read at +0x2f, +0x31, +0x40.
inline void* data_128c1a50_ptr() { return native::gameData<void*>(0x128c1a50); }

// Table base at 0xF275EB3 / 0xF275EA4 (RIP-relative data). Reads are byte lookups indexed by `index`.
inline uint8_t table_byte(uintptr_t base, uint16_t index) {
    return *reinterpret_cast<uint8_t*>(native::imageBase() + base + index);
}

// Layout assertions for the state structs used by this lift (offsets are proven from the listing).
static_assert(offsetof(sub_5ac2420_rcx, f22) == 0x22, "sub_5ac2420 rcx+0x22 field");
static_assert(offsetof(sub_5ac2420_rax, f2f) == 0x2f, "sub_5ac2420 rax+0x2f field");
static_assert(offsetof(sub_5ac2420_rax, f31) == 0x31, "sub_5ac2420 rax+0x31 field");
static_assert(offsetof(sub_5ac2420_rax, f40) == 0x40, "sub_5ac2420 rax+0x40 field");

uintptr_t sub_5ac2420(void* self, uint16_t index) {
    uint32_t result = 0;

    // 0x5ac2420..0x5ac245e: basic block 0
    // 0x5ac2420  push rbp ... 0x5ac2458  jg 0x5AC2523
    // -> if *u32(&data_129cf9ac) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x5ac2523
    // -> if *u32(&data_129cf9ac) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x5ac245e
    L_0x5ac2420:;
    if (static_cast<int32_t>(data_129cf9ac()) >
        static_cast<int32_t>(*reinterpret_cast<uint32_t*>(
            *reinterpret_cast<uintptr_t*>(__readgsqword(0x58) +
                                          static_cast<size_t>(data_128767c8()) * 8) + 4))) {
        goto L_0x5ac2523;
    }
    goto L_0x5ac245e;

    // 0x5ac245e..0x5ac2485: basic block 1
    // 0x5ac245e  mov eax,[0x129CF9B4] ... 0x5ac247f  jg 0x5AC257A
    L_0x5ac245e:;
    if (static_cast<int32_t>(data_129cf9b4()) >
        static_cast<int32_t>(*reinterpret_cast<uint32_t*>(
            *reinterpret_cast<uintptr_t*>(__readgsqword(0x58) +
                                          static_cast<size_t>(data_128767c8()) * 8) + 4))) {
        goto L_0x5ac257a;
    }
    goto L_0x5ac2485;

    // 0x5ac2485..0x5ac248e: basic block 2
    // 0x5ac2485  movzx esi,dx
    // 0x5ac2488  cmp si,9
    // 0x5ac248c  je short 0x5AC2497
    L_0x5ac2485:;
    if (index == 9) goto L_0x5ac2497;
    goto L_0x5ac248e;

    // 0x5ac248e..0x5ac2493: basic block 3
    // 0x5ac248e  cmp esi,8
    // 0x5ac2491  je short 0x5AC24E1
    L_0x5ac248e:;
    if (index == 8) goto L_0x5ac24e1;
    goto L_0x5ac2493;

    // 0x5ac2493..0x5ac2497: basic block 4
    // 0x5ac2493  test esi,esi
    // 0x5ac2495  jne short 0x5AC24F4
    L_0x5ac2493:;
    if (index != 0) goto L_0x5ac24f4;
    goto L_0x5ac2497;

    // 0x5ac2497..0x5ac24c2: basic block 5
    // 0x5ac2497  movzx ebx,byte ptr [rcx+0x22]
    // ... 0x5ac24bc  jg 0x5AC25CD
    L_0x5ac2497:;
    if (static_cast<int32_t>(data_129cf9bc()) >
        static_cast<int32_t>(*reinterpret_cast<uint32_t*>(
            *reinterpret_cast<uintptr_t*>(__readgsqword(0x58) +
                                          static_cast<size_t>(data_128767c8()) * 8) + 4))) {
        goto L_0x5ac25cd;
    }
    goto L_0x5ac24c2;

    // 0x5ac24c2..0x5ac24c8: basic block 6
    // 0x5ac24c2  cmp dx,9
    // 0x5ac24c6  je short 0x5AC24CC
    L_0x5ac24c2:;
    if (index == 9) goto L_0x5ac24cc;
    goto L_0x5ac24c8;

    // 0x5ac24c8..0x5ac24cc: basic block 7
    // 0x5ac24c8  test esi,esi
    // 0x5ac24ca  jne short 0x5AC24D4
    L_0x5ac24c8:;
    if (index != 0) goto L_0x5ac24d4;
    goto L_0x5ac24cc;

    // 0x5ac24cc..0x5ac24d4: basic block 8
    // 0x5ac24cc  test [0x129CF9B8],bl
    // 0x5ac24d2  je short 0x5AC2501
    L_0x5ac24cc:;
    if ((data_129cf9b8() & *reinterpret_cast<uint8_t*>(
            reinterpret_cast<uintptr_t>(self) + offsetof(sub_5ac2420_rcx, f22))) == 0) {
        goto L_0x5ac2501;
    }
    goto L_0x5ac24d4;

    // 0x5ac24d4..0x5ac24e1: basic block 9 -> result = table_byte(0xF275EB3, index); goto L_0x5ac2505
    L_0x5ac24d4:;
    result = table_byte(0xF275EB3, index);
    goto L_0x5ac2505;

    // 0x5ac24e1..0x5ac24f4: basic block 10 -> result = (data_129cf9b0() ^ 1) * 2 + 2; goto L_0x5ac2518
    L_0x5ac24e1:;
    result = static_cast<uint32_t>((data_129cf9b0() ^ 1u) * 2u + 2u);
    goto L_0x5ac2518;

    // 0x5ac24f4..0x5ac2501: basic block 11 -> result = table_byte(0xF275EA4, index); goto L_0x5ac2518
    L_0x5ac24f4:;
    result = table_byte(0xF275EA4, index);
    goto L_0x5ac2518;

    // 0x5ac2501..0x5ac2505: basic block 12 -> result = 3; goto L_0x5ac2505
    L_0x5ac2501:;
    result = 3;
    goto L_0x5ac2505;

    // 0x5ac2505..0x5ac2518: basic block 13
    // 0x5ac2505  movzx edx,byte ptr [rcx+0x22]
    // 0x5ac2509  and dl,[0x129CF9A8]
    // 0x5ac250f  mov cl,2
    // 0x5ac2511  sub cl,dl
    // 0x5ac2513  movzx eax,ax
    // 0x5ac2516  shl eax,cl
    L_0x5ac2505:;
    {
        uint8_t dl = *reinterpret_cast<uint8_t*>(
            reinterpret_cast<uintptr_t>(self) + offsetof(sub_5ac2420_rcx, f22));
        dl &= data_129cf9a8();
        uint8_t cl = static_cast<uint8_t>(2 - dl);
        result = static_cast<uint32_t>(static_cast<uint16_t>(result)) << cl;
    }
    goto L_0x5ac2518;

    // 0x5ac2518..0x5ac2523: basic block 14 -> return result
    L_0x5ac2518:;
    return static_cast<uintptr_t>(result);

    // 0x5ac2523..0x5ac2549: basic block 15
    L_0x5ac2523:;
    {
        void* saved_self = self;
        uint16_t saved_index = index;
        boundary_e938cb0(&data_129cf9ac(), saved_index, saved_self);
        index = saved_index;
        if (data_129cf9ac() != 0xFFFFFFFFu) goto L_0x5ac245e;
        goto L_0x5ac2549;
    }
    goto L_0x5ac2549;

    // 0x5ac2549..0x5ac255a: basic block 16
    L_0x5ac2549:;
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(data_128c1a50_ptr());
        if (*reinterpret_cast<uint8_t*>(rax + 0x40) == 0xFF) goto L_0x5ac2623;
        goto L_0x5ac255a;
    }
    goto L_0x5ac255a;

    // 0x5ac255a..0x5ac257a: basic block 17
    L_0x5ac255a:;
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(data_128c1a50_ptr());
        data_129cf9a8() = *reinterpret_cast<uint8_t*>(rax + 0x31);
        boundary_e938d70(&data_129cf9ac());
        goto L_0x5ac245e;
    }
    goto L_0x5ac245e;

    // 0x5ac257a..0x5ac25a0: basic block 18
    L_0x5ac257a:;
    {
        void* saved_self = self;
        uint16_t saved_index = index;
        boundary_e938cb0(&data_129cf9b4(), saved_index, saved_self);
        index = saved_index;
        if (data_129cf9b4() != 0xFFFFFFFFu) goto L_0x5ac2485;
        goto L_0x5ac25a0;
    }
    goto L_0x5ac25a0;

    // 0x5ac25a0..0x5ac25ad: basic block 19
    L_0x5ac25a0:;
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(data_128c1a50_ptr());
        if (*reinterpret_cast<uint8_t*>(rax + 0x40) == 0xFF) goto L_0x5ac2629;
        goto L_0x5ac25ad;
    }
    goto L_0x5ac25ad;

    // 0x5ac25ad..0x5ac25cd: basic block 20
    L_0x5ac25ad:;
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(data_128c1a50_ptr());
        data_129cf9b0() = *reinterpret_cast<uint8_t*>(rax + 0x2F);
        boundary_e938d70(&data_129cf9b4());
        goto L_0x5ac2485;
    }
    goto L_0x5ac2485;

    // 0x5ac25cd..0x5ac25f5: basic block 21
    L_0x5ac25cd:;
    {
        void* saved_self = self;
        uint16_t saved_index = index;
        boundary_e938cb0(&data_129cf9bc(), saved_index, saved_self);
        index = saved_index;
        if (data_129cf9bc() != 0xFFFFFFFFu) goto L_0x5ac24c2;
        goto L_0x5ac25f5;
    }
    goto L_0x5ac25f5;

    // 0x5ac25f5..0x5ac2602: basic block 22
    L_0x5ac25f5:;
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(data_128c1a50_ptr());
        if (*reinterpret_cast<uint8_t*>(rax + 0x40) == 0xFF) goto L_0x5ac262f;
        goto L_0x5ac2602;
    }
    goto L_0x5ac2602;

    // 0x5ac2602..0x5ac2623: basic block 23
    L_0x5ac2602:;
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(data_128c1a50_ptr());
        data_129cf9b8() = *reinterpret_cast<uint8_t*>(rax + 0x31);
        boundary_e938d70(&data_129cf9bc());
        goto L_0x5ac24c2;
    }
    goto L_0x5ac24c2;

    // 0x5ac2623..0x5ac2629: basic block 24
    L_0x5ac2623:;
    boundary_b432e0();
    goto L_0x5ac2629;

    // 0x5ac2629..0x5ac262f: basic block 25
    L_0x5ac2629:;
    boundary_b432e0();
    goto L_0x5ac262f;

    // 0x5ac262f..0x5ac2636: basic block 26
    L_0x5ac262f:;
    boundary_b432e0();
    __debugbreak();
    // The original ends at int3; control never returns here. Return to satisfy the compiler.
    return static_cast<uintptr_t>(result);
}

} // namespace native::helpers
