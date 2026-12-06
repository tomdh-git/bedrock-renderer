// LIFT 0x66117f0 size 0x3fc0 1.26.62.01 BgfxFrameBuilder slot 11
// CHUNK 0x66117f0..0x6612fa6
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66117f0_c00.h"
#include <intrin.h>
#include <emmintrin.h>

namespace native {
namespace framebuilder {

using O = ChunkOffsets_66117f0_c00;

// ---------------------------------------------------------------------------
// Helpers. Each body is the exact instruction sequence the exe repeats inline
// at the call sites named in the comment.
// ---------------------------------------------------------------------------

// Allocator: rcx=[0x1233E1A8], rax=[rcx], rax=[rax+8], edx=size, call guard.
// Sites: 0x6611aab, 0x6611b40, 0x6611d74, 0x6611ffa, 0x6612079, 0x66120ea,
// 0x66122ab, 0x6612335, 0x661245f, 0x66124e9, 0x6612608, 0x66127e7,
// 0x6612814, 0x6612b5e, 0x6612e44, 0x6612f93.
static inline void* alloc_66117f0(size_t size) {
    void* obj = gameData<void*>(O::ALLOCATOR);
    using Fn = void* (*)(void*, size_t);
    auto fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[1]);
    return fn(obj, size);
}

// Release a shared_ptr control block: strong at +8, weak at +0xC.
// Sites: 0x6611fa6..0x6611fd3, 0x6612df5..0x6612e1e, 0x6612f44..0x6612f6b,
// 0x6613102..0x661312b, 0x66131ca..0x66131f3.
static inline void release_ctrl_66117f0(void* ctrl) {
    if (ctrl == nullptr)
        return;
    uint8_t* block = static_cast<uint8_t*>(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(block + 8)) != 0)
        return;
    void** vtable = *reinterpret_cast<void***>(block);
    reinterpret_cast<void (*)(void*)>(vtable[0])(block);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(block + 0xC)) != 0)
        return;
    vtable = *reinterpret_cast<void***>(block);
    reinterpret_cast<void (*)(void*)>(vtable[1])(block);
}

// Virtual destructor through vtable[0x20], rcx=object, dl=(object != self).
// Sites: 0x6611a66..0x6611a73, 0x6612d54..0x6612d68, 0x6612d7a..0x6612d8e,
// 0x6612dbe..0x6612dd2.
static inline void destroy_temp_66117f0(void* object, void* self) {
    void** vtable = *reinterpret_cast<void***>(object);
    const uint8_t different = (object != self);
    reinterpret_cast<void (*)(void*, uint8_t)>(vtable[4])(object, different);
}

// 0xEEC5870 is `jmp qword ptr [0xF9A75A0]` (IAT thunk). Call the slot pointer.
// Sites: 0x66121b3, 0x6612220, 0x6612281, 0x661242a, 0x66125e8, 0x6612688.
static inline void call_eec5870(void* a0, uint32_t a1) {
    using Fn = void (*)(void*, uint32_t);
    Fn fn = *reinterpret_cast<Fn*>(imageBase() + O::THUNK_EEC5870);
    fn(a0, a1);
}

static inline void zero16_66117f0(void* dst) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(dst), _mm_setzero_si128());
}

static inline void copy16_66117f0(void* dst, const void* src) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(dst),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(src)));
}

// ---------------------------------------------------------------------------
// Step body, 0x66117F0..0x6612FA6.
// ---------------------------------------------------------------------------
static inline uintptr_t sub_66117f0_chunk_c00(ChunkState_66117f0_c00& s) {
    uintptr_t& rsi = s.rsi;
    uintptr_t& rdi = s.rdi;
    uintptr_t& rbx = s.rbx;
    uintptr_t& r12 = s.r12;
    uintptr_t& r13 = s.r13;
    uintptr_t& r14 = s.r14;
    uintptr_t& r15 = s.r15;
    Xmm& xmm6 = s.xmm6;
    Xmm& xmm7 = s.xmm7;
    Xmm& xmm8 = s.xmm8;
    Xmm& xmm9 = s.xmm9;
    Xmm& xmm10 = s.xmm10;
    Xmm& xmm11 = s.xmm11;
    Xmm& xmm12 = s.xmm12;
    Xmm& xmm13 = s.xmm13;
    Xmm& xmm14 = s.xmm14;
    Xmm& xmm15 = s.xmm15;

    // 0x66117f0..0x6611802: push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0xA38.
    // The frame lives in s.frame; the pushes are modelled by the state fields.

    // 0x6611803..0x6611859: lea rbp,[rsp+0x80]; save xmm15..xmm6.
    s.xmm15 = *reinterpret_cast<Xmm*>(imageBase() + O::CONST_F2BDC40); // 0x661180b
    s.xmm14 = *reinterpret_cast<Xmm*>(imageBase() + O::CONST_F2BDC30); // 0x6611813
    s.xmm13.f[0] = gameData<float>(O::CONST_EF3F020);                  // 0x661181b
    s.xmm12.d[0] = gameData<double>(O::CONST_F2BDC50);                 // 0x6611823
    s.xmm11.f[0] = gameData<float>(O::CONST_EEE7C00);                  // 0x661182b
    s.xmm10.f[0] = gameData<float>(O::CONST_EEC8060);                  // 0x6611833
    s.xmm9.d[0] = gameData<double>(O::CONST_EFD3400);                  // 0x661183b
    s.xmm8.f[0] = gameData<float>(O::CONST_EF3F044);                   // 0x6611843
    s.xmm7 = *reinterpret_cast<Xmm*>(imageBase() + O::CONST_F2BDC20);  // 0x661184b
    xmm6 = Xmm{};                                                      // 0x6611852 pxor xmm6,xmm6

    // 0x661185a: mov qword ptr [rbp+0x908],-2
    s.at<uint64_t>(O::P908) = 0xFFFFFFFFFFFFFFFEull;

    // 0x6611865..0x6611876: save rdx, rcx, r8; rdi = [r8]
    s.at<void*>(O::P860) = reinterpret_cast<void*>(s.a1);              // 0x6611865
    rsi = s.thisPtr;                                                   // 0x661186c
    s.at<void*>(O::P898) = reinterpret_cast<void*>(s.a2);              // 0x661186f
    rdi = *reinterpret_cast<uintptr_t*>(s.a2);                         // 0x6611876

    // 0x6611879..0x66118e1: saved lea pointers (first group)
    s.at<void*>(O::P8F0) = reinterpret_cast<void*>(rdi + 8);           // 0x6611879
    s.at<void*>(O::P8B8) = reinterpret_cast<void*>(rdi + 0x38);        // 0x6611884
    s.at<void*>(O::P840) = reinterpret_cast<void*>(rdi + 0x20);        // 0x66118cf
    s.at<void*>(O::P8B0) = reinterpret_cast<void*>(rdi + 0x148);       // 0x66118da

    // 0x66118e8..0x66119a3: saved lea pointers (second group)
    s.at<void*>(O::P8A8) = reinterpret_cast<void*>(rdi + 0x108);       // 0x66118e8
    s.at<void*>(O::P8A0) = reinterpret_cast<void*>(rdi + 0x28);        // 0x66118f6
    s.at<void*>(O::P830) = reinterpret_cast<void*>(rsi + 0x100);       // 0x6611901
    s.at<void*>(O::P848) = reinterpret_cast<void*>(rdi + 0x58);        // 0x661190f
    s.at<void*>(O::P858) = reinterpret_cast<void*>(rdi + 0x70);        // 0x661191a
    s.at<void*>(O::P890) = reinterpret_cast<void*>(rdi + 0x90);        // 0x6611925
    s.at<void*>(O::P8C8) = reinterpret_cast<void*>(rdi + 0xA0);        // 0x6611933
    s.at<void*>(O::P868) = reinterpret_cast<void*>(rdi + 0xC8);        // 0x6611941
    const uint8_t sel = *reinterpret_cast<uint8_t*>(rdi + 0x218);      // 0x661194f
    s.at<void*>(O::P850) = reinterpret_cast<void*>(rdi + 0xE8);        // 0x661195d
    s.at<void*>(O::P870) = reinterpret_cast<void*>(rdi + 0x1A8);       // 0x661196b
    s.at<void*>(O::P838) = reinterpret_cast<void*>(rdi + 0x150);       // 0x6611979
    rbx = 0xAAAAAAAB;                                                  // 0x6611980
    s.at<uint32_t>(O::P8DC) = static_cast<uint32_t>(rdi + 0x150);      // 0x6611985
    s.at<void*>(O::P8F8) = reinterpret_cast<void*>(rsi);               // 0x661199c
    s.at<void*>(O::P8E0) = reinterpret_cast<void*>(rdi);               // 0x66119a3

    // 0x66119b0..0x66119c9: switch on byte [arg1+0x218].
    if (sel > 3)
        return 0x6615751;
    // jump table 0xF2BF20C: case0 0x66119CB, case1 0x6611BE0, case2 0x6611A90,
    // case3 0x66142A4.

    // =======================================================================
    // case 0, 0x66119cb..0x6611a86 and the main body it falls into
    // =======================================================================
    if (sel == 0) {
        // 0x66119cb..0x66119f5
        const uint32_t height = *reinterpret_cast<uint32_t*>(rdi + 0x1C);
        if (height >= 0x10000)
            return 0x6615757;
        const uint32_t width = *reinterpret_cast<uint32_t*>(rdi + 0x18);
        if (width >= 0x10000)
            return 0x6615783;
        const uint32_t dims = (height << 16) | width;
        *reinterpret_cast<uint32_t*>(rsi + 0x6EA) = dims;

        // 0x66119f5..0x6611a1a
        r12 = *reinterpret_cast<uint8_t*>(rdi + 0x21);
        s.at<uint8_t>(O::P8D0) = *reinterpret_cast<uint8_t*>(rdi + 0x22);
        r12 = static_cast<uint8_t>((r12 << 1) | *reinterpret_cast<uint8_t*>(rdi + 0x20));
        r13 = *reinterpret_cast<uint8_t*>(rdi + 0x23);
        r15 = *reinterpret_cast<uint8_t*>(rdi + 0x24);
        r14 = *reinterpret_cast<uint8_t*>(rdi + 0x25);
        s.at<uint64_t>(O::Q260) = 0;

        // 0x6611a25..0x6611a86
        if (r13 != 1) {
            // 0x6611d23: movd xmm0,ecx; pinsrw xmm0,eax,1
        } else {
            s.at<void*>(O::OBJ440) = reinterpret_cast<void*>(imageBase() + O::VTBL_F2BE6B0);
            uint8_t* const self = s.addr(O::OBJ440);
            s.at<void*>(O::P478) = self;
            sub_b2450(self, s.addr(O::Q228));                          // 0x6611a55
            void* const object = s.at<void*>(O::P478);
            if (object != nullptr)
                destroy_temp_66117f0(object, self);                    // 0x6611a73
        }

        // 0x6611d2c..0x6611d59
        s.at<uint8_t>(O::B438) = 0;
        const uint32_t esi = *reinterpret_cast<uint32_t*>(s.at<uintptr_t>(O::P8E0) + 0x188);
        uint32_t v8DC = s.at<uint8_t>(O::P8DC);
        if ((esi & 0xFF) != 0)
            v8DC = esi;
        s.at<uint32_t>(O::P8DC) = v8DC;
        // 0x6611d55: punpcklwd xmm0,xmm6; movq [rbp+0x828],xmm0
        const uint64_t packedDims = static_cast<uint64_t>(static_cast<uint16_t>(dims)) |
                                    (static_cast<uint64_t>(static_cast<uint16_t>(dims >> 16)) << 32);
        s.at<uint64_t>(O::Q828) = packedDims;

        // 0x6611d61..0x6611d8e: allocate 0x80
        void* const block80 = alloc_66117f0(0x80);                     // 0x6611d74
        if (block80 == nullptr)
            return 0x661554A;
        s.at<void*>(O::P900) = block80;
        s.at<uint8_t>(O::P8E8) = (esi & 0xFF) != 0;

        // 0x6611d9a..0x6611dd3
        s.at<uint64_t>(O::P688) = 0;
        void* const temp260 = s.at<void*>(O::Q260);
        if (temp260 != nullptr) {
            void** const vtable = *reinterpret_cast<void***>(temp260);
            using Fn = void* (*)(void*, void*);
            s.at<void*>(O::P688) =
                reinterpret_cast<Fn>(vtable[0])(temp260, s.addr(O::TMP650)); // 0x6611dbe
        }
        s.at<uint8_t>(O::B690) = 1;

        // 0x6611dd3..0x6611dfa
        sub_58f1b0(s.addr(O::TMP_N20), s.at<void*>(O::P8A0));          // 0x6611dde
        rsi = reinterpret_cast<uintptr_t>(s.addr(O::OBJ440));
        sub_6611410(reinterpret_cast<void*>(rsi), s.at<void*>(O::P848)); // 0x6611df5

        // 0x6611dfb..0x6611e6a: pack the flag byte and the stack arguments.
        uint8_t al = s.at<uint8_t>(O::P8D0);
        al = static_cast<uint8_t>(al << 3);
        r12 = static_cast<uint8_t>(r12 | al);
        r13 = static_cast<uint8_t>(r13 << 4);
        r13 = static_cast<uint8_t>(r13 | r12);
        r15 = static_cast<uint8_t>(r15 << 5);
        r15 = static_cast<uint8_t>(r15 | r13);
        r14 = static_cast<uint8_t>(r14 << 6);
        r14 = static_cast<uint8_t>(r14 | r15);
        uint32_t eax = s.at<uint8_t>(O::P8E8);
        const uint32_t ediShifted = static_cast<uint32_t>(eax) << 8;
        eax = s.at<uint8_t>(O::P8DC);
        eax |= ediShifted;
        const uint16_t ax = static_cast<uint16_t>(eax);
        void* const argA = s.at<void*>(O::P8B0);
        void* const argB = s.at<void*>(O::P8A8);

        // 0x6611e7b..0x6611e9c: sub_C269790
        sub_c269790(reinterpret_cast<void*>(s.at<void*>(O::P900)),     // 0x6611e97
                    s.at<void*>(O::P8F0),
                    s.addr(O::Q828),
                    s.at<void*>(O::P830),
                    s.addr(O::Q268),
                    static_cast<uint8_t>(r14),
                    reinterpret_cast<void*>(rsi),
                    s.addr(O::TMP_N20),
                    s.addr(O::TMP650),
                    ax,
                    argB,
                    argA);

        // 0x6611e9d..0x6611ed4
        uint8_t* const thisPtr = reinterpret_cast<uint8_t*>(s.at<void*>(O::P8F8));
        r14 = *reinterpret_cast<uintptr_t*>(thisPtr + 0x28);
        *reinterpret_cast<void**>(thisPtr + 0x28) = reinterpret_cast<void*>(s.at<void*>(O::P900));
        if (r14 != 0) {
            sub_c26ab80(reinterpret_cast<void*>(r14));                 // 0x6611ebb
            sub_e935700(reinterpret_cast<void*>(r14), 0x80);           // 0x6611ec8
        }
        if (s.at<uint8_t>(O::B438) == 1) {
            // 0x6611ed6..0x6611f35
            sub_58f1b0(s.addr(O::OBJ440), s.at<void*>(O::P8A0));       // 0x6611ee4
            s.at<uint8_t>(O::B638) = 0xFF;
            r14 = s.at<uint8_t>(O::B430);
            rsi = reinterpret_cast<uintptr_t>(s.at<void*>(O::P8F8));
            rdi = reinterpret_cast<uintptr_t>(s.at<void*>(O::P8E0));
            if (r14 > 3)
                return 0x66148E5;
            switch (r14) {
            case 0:
                sub_6754f80(s.addr(O::P470), s.addr(O::Q268));         // 0x6611f2f
                return 0x66148DE;
            case 1:
                return 0x661454C;
            case 2:
                return 0x6614564;
            default:
                return 0x66148DE;
            }
        }
        // 0x6611f3a..0x6611f7b
        sub_58f1b0(s.addr(O::OBJ440), s.at<void*>(O::P8A0));           // 0x6611f48
        zero16_66117f0(s.addr(O::P470));
        rdi = reinterpret_cast<uintptr_t>(s.at<void*>(O::P8E0));
        void* rax = *reinterpret_cast<void**>(rdi + 0x198);
        if (rax != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                static_cast<uint8_t*>(rax) + 8));
            rax = *reinterpret_cast<void**>(rdi + 0x198);
        }
        return 0x66144CE;
    }

    // =======================================================================
    // case 1, 0x6611be0..0x6611d1e (only case 0 stays in this chunk)
    // =======================================================================
    if (sel == 1) {
        r14 = *reinterpret_cast<uintptr_t*>(rsi + 0x28);               // 0x6611be0
        s.at<uint8_t>(O::Q818) = 0xFF;                                 // 0x6611be4
        r15 = *reinterpret_cast<uint8_t*>(rdi + 0x200);                // 0x6611beb
        if (r15 > 3)
            return 0x6614ACA;
        // jump table 0xF2BF21C: case0 0x6611C0D, case1 0x6614352,
        // case2 0x6614438, case3 0x6614AC3.
        if (r15 != 0) {
            if (r15 == 1)
                return 0x6614352;
            if (r15 == 2)
                return 0x6614438;
            return 0x6614AC3;
        }

        // 0x6611c0d..0x6611c47
        uint8_t* const p38 = reinterpret_cast<uint8_t*>(s.at<void*>(O::P8B8));
        s.at<uint16_t>(O::W660) = *reinterpret_cast<uint16_t*>(p38 + 0x10);
        copy16_66117f0(s.addr(O::TMP650), p38);
        s.at<uint64_t>(O::P664) = *reinterpret_cast<uint64_t*>(rdi + 0x4C);
        s.at<uint8_t>(O::B66C) = *reinterpret_cast<uint8_t*>(rdi + 0x54);
        s.at<uint8_t>(O::B6B0) = 0;

        // 0x6611c47..0x6611c8c
        if (*reinterpret_cast<uint8_t*>(rdi + 0x98) == 1) {
            s.at<uint64_t>(O::P6A8) = 0;
            uint8_t* const p90 = reinterpret_cast<uint8_t*>(s.at<void*>(O::P890));
            void* const object = *reinterpret_cast<void**>(p90);
            if (object != nullptr) {
                void** const vtable = *reinterpret_cast<void***>(object);
                using Fn = void* (*)(void*, void*);
                s.at<void*>(O::P6A8) =
                    reinterpret_cast<Fn>(vtable[0])(object, s.addr(O::TMP670)); // 0x6611c77
            }
            s.at<uint8_t>(O::B6B0) = 1;
        }

        // 0x6611c8c..0x6611d1e
        sub_58f1b0(s.addr(O::TMP6B8), s.at<void*>(O::P8C8));           // 0x6611c9a
        s.at<uint64_t>(O::P720) = 0;
        uint8_t* const p108 = reinterpret_cast<uint8_t*>(s.at<void*>(O::P8A8));
        void* const object108 = *reinterpret_cast<void**>(p108);
        if (object108 != nullptr) {
            void** const vtable = *reinterpret_cast<void***>(object108);
            using Fn = void* (*)(void*, void*);
            s.at<void*>(O::P720) =
                reinterpret_cast<Fn>(vtable[0])(object108, s.addr(O::TMP6E8)); // 0x6611cc7
        }
        s.at<uint64_t>(O::P760) = 0;
        uint8_t* const p148 = reinterpret_cast<uint8_t*>(s.at<void*>(O::P8B0));
        void* const object148 = *reinterpret_cast<void**>(p148);
        if (object148 != nullptr) {
            void** const vtable = *reinterpret_cast<void***>(object148);
            using Fn = void* (*)(void*, void*);
            s.at<void*>(O::P760) =
                reinterpret_cast<Fn>(vtable[0])(object148, s.addr(O::TMP728)); // 0x6611cfc
        }
        sub_6611410(s.addr(O::TMP768), s.at<void*>(O::P838));          // 0x6611d18
        return 0x6614AC3;
    }

    // =======================================================================
    // case 2, 0x6611a90..0x6611bd6, then 0x6611f82..0x6612fa6
    // =======================================================================
    if (sel != 2)
        return 0x66142A4;

    // 0x6611a90..0x6611ab2
    {
        uintptr_t const node = *reinterpret_cast<uintptr_t*>(rsi + 0x28);
        r12 = *reinterpret_cast<uintptr_t*>(node + 0x18);
        void* const first = alloc_66117f0(0x68);                       // 0x6611aab
        r14 = reinterpret_cast<uintptr_t>(first);
        if (first == nullptr)
            return 0x661552A;
    }
    // 0x6611abe..0x6611b13
    uint8_t* const p710 = reinterpret_cast<uint8_t*>(r12 + 0x710);
    uint8_t* const p38node = reinterpret_cast<uint8_t*>(r12 + 0x38);
    *reinterpret_cast<uint32_t*>(r14) = 0;
    *reinterpret_cast<uint8_t**>(r14 + 8) = p38node;
    *reinterpret_cast<uint8_t**>(r14 + 0x10) = p710;
    *reinterpret_cast<uint8_t*>(r14 + 0x20) = 0;
    *reinterpret_cast<uint8_t*>(r14 + 0x28) = 0;
    *reinterpret_cast<uint64_t*>(r14 + 0x60) = 0;
    zero16_66117f0(reinterpret_cast<void*>(r14 + 0x30));
    zero16_66117f0(reinterpret_cast<void*>(r14 + 0x40));
    zero16_66117f0(reinterpret_cast<void*>(r14 + 0x4C));
    {
        uint8_t* const thisPtr = reinterpret_cast<uint8_t*>(s.at<void*>(O::P8F8));
        r13 = *reinterpret_cast<uintptr_t*>(thisPtr + 0x268);
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x268) = r14;
    }
    if (r13 != 0) {
        sub_c2aa180(reinterpret_cast<void*>(r13));                     // 0x6611b1b
        sub_e935700(reinterpret_cast<void*>(r13), 0x68);               // 0x6611b28
    }
    // 0x6611b2d..0x6611b9e
    {
        void* const second = alloc_66117f0(0x68);                      // 0x6611b40
        r14 = reinterpret_cast<uintptr_t>(second);
        if (second == nullptr)
            return 0x661553A;
    }
    *reinterpret_cast<uint32_t*>(r14) = 1;
    *reinterpret_cast<uint8_t**>(r14 + 8) = p38node;
    *reinterpret_cast<uint8_t**>(r14 + 0x10) = p710;
    *reinterpret_cast<uint8_t*>(r14 + 0x20) = 0;
    *reinterpret_cast<uint8_t*>(r14 + 0x28) = 0;
    *reinterpret_cast<uint64_t*>(r14 + 0x60) = 0;
    zero16_66117f0(reinterpret_cast<void*>(r14 + 0x30));
    zero16_66117f0(reinterpret_cast<void*>(r14 + 0x40));
    zero16_66117f0(reinterpret_cast<void*>(r14 + 0x4C));
    rsi = reinterpret_cast<uintptr_t>(s.at<void*>(O::P8F8));
    {
        uint8_t* const thisPtr = reinterpret_cast<uint8_t*>(rsi);
        r13 = *reinterpret_cast<uintptr_t*>(thisPtr + 0x270);
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x270) = r14;
    }
    if (r13 != 0) {
        sub_c2aa180(reinterpret_cast<void*>(r13));                     // 0x6611ba3
        sub_e935700(reinterpret_cast<void*>(r13), 0x68);               // 0x6611bb0
    }
    // 0x6611bb5..0x6611bd6
    {
        uint8_t* const a1p = reinterpret_cast<uint8_t*>(s.at<void*>(O::P8E0));
        void* rax = *reinterpret_cast<void**>(a1p + 0x40);
        if (rax != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                static_cast<uint8_t*>(rax) + 8));
            rax = *reinterpret_cast<void**>(a1p + 0x40);
        } else {
            rax = nullptr;                                            // 0x6611f80
        }
        // fall into 0x6611f82 with rax
        uintptr_t const ctrl = reinterpret_cast<uintptr_t>(rax);

        // 0x6611f82..0x6611fe0
        uint8_t* const thisPtr = reinterpret_cast<uint8_t*>(rsi);
        uint8_t* const p38save = reinterpret_cast<uint8_t*>(s.at<void*>(O::P8B8));
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x888) =
            *reinterpret_cast<uintptr_t*>(p38save);
        void* const old890 = *reinterpret_cast<void**>(thisPtr + 0x890);
        *reinterpret_cast<uintptr_t*>(thisPtr + 0x890) = ctrl;
        release_ctrl_66117f0(old890);

        // 0x6611fe0..0x6612007
        rdi = *reinterpret_cast<uintptr_t*>(thisPtr + 0x268);
        void* const block498 = alloc_66117f0(0x498);                   // 0x6611ffa
        rsi = reinterpret_cast<uintptr_t>(block498);
        if (block498 == nullptr)
            return 0x661555A;

        // 0x661200d..0x6612054
        zero16_66117f0(s.addr(O::OBJ440));
        void* rax890 = *reinterpret_cast<void**>(thisPtr + 0x890);
        if (rax890 != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                static_cast<uint8_t*>(rax890) + 8));
            r15 = *reinterpret_cast<uintptr_t*>(thisPtr + 0x890);
        } else {
            r15 = 0;
        }
        uintptr_t const object888 = *reinterpret_cast<uintptr_t*>(thisPtr + 0x888);
        s.at<uint64_t>(O::P8D0) = object888;
        s.at<uintptr_t>(O::OBJ440) = object888;
        s.at<uintptr_t>(O::OBJ440 + 8) = r15;
        *reinterpret_cast<uint32_t*>(rsi) = 0;
        s.at<void*>(O::P900) = reinterpret_cast<void*>(rsi);
        zero16_66117f0(reinterpret_cast<void*>(rsi + 8));

        // 0x6612066..0x66120c9: allocate 0x38 control block
        void* const ctrl38 = alloc_66117f0(0x38);                      // 0x6612079
        r14 = reinterpret_cast<uintptr_t>(ctrl38);
        if (ctrl38 == nullptr)
            return 0x661556A;
        uint8_t* const obj = reinterpret_cast<uint8_t*>(s.at<void*>(O::P900));
        s.at<uint8_t*>(O::P8E8) = obj + 8;
        *reinterpret_cast<uintptr_t*>(r14) = r14;
        *reinterpret_cast<uintptr_t*>(r14 + 8) = r14;
        *reinterpret_cast<uintptr_t*>(obj + 8) = r14;
        uint8_t* const p18 = obj + 0x18;
        s.at<uint8_t*>(O::P8C0) = p18;
        zero16_66117f0(p18);
        *reinterpret_cast<uint64_t*>(obj + 0x28) = 0;
        *reinterpret_cast<uint64_t*>(obj + 0x30) = 7;
        *reinterpret_cast<uint64_t*>(obj + 0x38) = 8;
        *reinterpret_cast<uint32_t*>(obj) = 0x3F800000;

        // 0x66120d7..0x661215a: allocate 0x80 vector storage
        void* const vec80 = alloc_66117f0(0x80);                       // 0x66120ea
        r13 = reinterpret_cast<uintptr_t>(vec80);
        if (vec80 == nullptr)
            return 0x661557A;
        uint8_t* const holder = reinterpret_cast<uint8_t*>(s.at<void*>(O::P900));
        uint8_t* const begin = *reinterpret_cast<uint8_t**>(holder + 0x18);
        uint8_t* const end = *reinterpret_cast<uint8_t**>(holder + 0x28);
        ptrdiff_t const bytes = end - begin;
        if (bytes != 0) {
            if (bytes >= 0x1000) {
                uint8_t* const base = *reinterpret_cast<uint8_t**>(begin - 8);
                const uintptr_t start =
                    reinterpret_cast<uintptr_t>(begin) - 8 - reinterpret_cast<uintptr_t>(base);
                if (start >= 0x20)
                    return 0x6615737;
                sub_e935700(base, static_cast<size_t>(bytes + 0x27));  // 0x6612136
            } else {
                sub_e935700(begin, static_cast<size_t>(bytes));        // 0x6612136
            }
        }
        *reinterpret_cast<uint8_t**>(holder + 0x18) = reinterpret_cast<uint8_t*>(r13);
        *reinterpret_cast<uint8_t**>(holder + 0x20) =
            reinterpret_cast<uint8_t*>(r13 + 0x80);
        *reinterpret_cast<uint8_t**>(holder + 0x28) =
            reinterpret_cast<uint8_t*>(r13 + 0x80);
        for (uint32_t off = 0; off <= 0x78; off += 8)
            *reinterpret_cast<uintptr_t*>(r13 + off) = r14;

        // 0x661218e..0x66121df
        uint8_t* const holder2 = reinterpret_cast<uint8_t*>(s.at<void*>(O::P900));
        uint8_t* const p40 = holder2 + 0x40;
        zero16_66117f0(holder2 + 0x80);
        zero16_66117f0(holder2 + 0x70);
        zero16_66117f0(holder2 + 0x60);
        zero16_66117f0(holder2 + 0x50);
        zero16_66117f0(holder2 + 0x40);
        call_eec5870(p40, 2);                                          // 0x66121b3
        uint8_t* const p90 = holder2 + 0x90;
        *reinterpret_cast<uint32_t*>(s.addr(O::Q268)) = 0;
        s.at<uint8_t*>(O::P8C0) = p90;
        rsi = reinterpret_cast<uintptr_t>(s.addr(O::Q268));
        sub_675d840(p90, reinterpret_cast<void*>(rsi));                // 0x66121da

        // 0x66121e0..0x6612225
        r14 = reinterpret_cast<uintptr_t>(s.at<void*>(O::P900));
        uint8_t* const pD0 = reinterpret_cast<uint8_t*>(r14 + 0xD0);
        zero16_66117f0(reinterpret_cast<void*>(r14 + 0x110));
        zero16_66117f0(reinterpret_cast<void*>(r14 + 0x100));
        zero16_66117f0(reinterpret_cast<void*>(r14 + 0xF0));
        zero16_66117f0(reinterpret_cast<void*>(r14 + 0xE0));
        zero16_66117f0(reinterpret_cast<void*>(r14 + 0xD0));
        call_eec5870(pD0, 2);                                          // 0x6612220
        uint8_t* const p120 = reinterpret_cast<uint8_t*>(r14 + 0x120);
        *reinterpret_cast<uint32_t*>(s.addr(O::Q268)) = 0;
        s.at<uint8_t*>(O::P878) = p120;
        sub_675d840(p120, reinterpret_cast<void*>(rsi));               // 0x6612240

        // 0x6612246..0x6612286
        rsi = reinterpret_cast<uintptr_t>(s.at<void*>(O::P900));
        uint8_t* const p160 = reinterpret_cast<uint8_t*>(rsi + 0x160);
        zero16_66117f0(reinterpret_cast<void*>(rsi + 0x1A0));
        zero16_66117f0(reinterpret_cast<void*>(rsi + 0x190));
        zero16_66117f0(reinterpret_cast<void*>(rsi + 0x180));
        zero16_66117f0(reinterpret_cast<void*>(rsi + 0x170));
        zero16_66117f0(reinterpret_cast<void*>(rsi + 0x160));
        call_eec5870(p160, 2);                                         // 0x6612281
        *reinterpret_cast<uint32_t*>(rsi + 0x1B0) = 0;
        zero16_66117f0(reinterpret_cast<void*>(rsi + 0x1B8));
    }

        // 0x6612298..0x66122e1: allocate 0x30 control block
        void* const ctrl30b = alloc_66117f0(0x30);                    // 0x66122ab
        r14 = reinterpret_cast<uintptr_t>(ctrl30b);
        if (ctrl30b == nullptr)
            return 0x661558A;
        uint8_t* const obj = reinterpret_cast<uint8_t*>(s.at<void*>(O::P900));
        s.at<uint8_t*>(O::P8E8) = obj + 0x1B8;
        *reinterpret_cast<uintptr_t*>(r14) = r14;
        *reinterpret_cast<uintptr_t*>(r14 + 8) = r14;
        *reinterpret_cast<uintptr_t*>(obj + 0x1B8) = r14;
        uint8_t* const p1C8 = obj + 0x1C8;
        s.at<uint8_t*>(O::P880) = p1C8;
        zero16_66117f0(p1C8);
        *reinterpret_cast<uint64_t*>(obj + 0x1D8) = 0;
        *reinterpret_cast<uint64_t*>(obj + 0x1E0) = 7;
        *reinterpret_cast<uint64_t*>(obj + 0x1E8) = 8;
        *reinterpret_cast<uint32_t*>(obj + 0x1B0) = 0x3F800000;

        // 0x6612322..0x661238c: allocate 0x80 and free the old vector
        void* const vec80b = alloc_66117f0(0x80);                     // 0x6612335
        r13 = reinterpret_cast<uintptr_t>(vec80b);
        if (vec80b == nullptr)
            return 0x661559A;
        rsi = reinterpret_cast<uintptr_t>(s.at<void*>(O::P900));
        {
            uint8_t* const begin = *reinterpret_cast<uint8_t**>(rsi + 0x1C8);
            uint8_t* const end = *reinterpret_cast<uint8_t**>(rsi + 0x1D8);
            ptrdiff_t const bytes = end - begin;
            if (bytes != 0) {
                if (bytes >= 0x1000) {
                    uint8_t* const base = *reinterpret_cast<uint8_t**>(begin - 8);
                    const uintptr_t start =
                        reinterpret_cast<uintptr_t>(begin) - 8 - reinterpret_cast<uintptr_t>(base);
                    if (start >= 0x20)
                        return 0x6615737;
                    sub_e935700(base, static_cast<size_t>(bytes + 0x27)); // 0x6612387
                } else {
                    sub_e935700(begin, static_cast<size_t>(bytes));       // 0x6612387
                }
            }
        }
        {
            uint8_t* const p1B0 = reinterpret_cast<uint8_t*>(rsi + 0x1B0);
            s.at<uint8_t*>(O::P880) = p1B0;
            *reinterpret_cast<uint8_t**>(rsi + 0x1C8) = reinterpret_cast<uint8_t*>(r13);
            *reinterpret_cast<uint8_t**>(rsi + 0x1D0) =
                reinterpret_cast<uint8_t*>(r13 + 0x80);
            *reinterpret_cast<uint8_t**>(rsi + 0x1D8) =
                reinterpret_cast<uint8_t*>(r13 + 0x80);
        }
        for (uint32_t off = 0; off <= 0x78; off += 8)
            *reinterpret_cast<uintptr_t*>(r13 + off) = r14;
        {
            uint8_t* const p1F0 = reinterpret_cast<uint8_t*>(rsi + 0x1F0);
            zero16_66117f0(reinterpret_cast<void*>(rsi + 0x230));
            zero16_66117f0(reinterpret_cast<void*>(rsi + 0x220));
            zero16_66117f0(reinterpret_cast<void*>(rsi + 0x210));
            zero16_66117f0(reinterpret_cast<void*>(rsi + 0x200));
            zero16_66117f0(reinterpret_cast<void*>(rsi + 0x1F0));
            call_eec5870(p1F0, 2);                                     // 0x661242a
        }
        *reinterpret_cast<uint64_t*>(rsi + 0x240) = 0;
        *reinterpret_cast<uint32_t*>(rsi + 0x248) = 0;
        zero16_66117f0(reinterpret_cast<void*>(rsi + 0x250));

        // 0x661244c..0x66124a3: allocate 0x30 control block
        void* const ctrl30c = alloc_66117f0(0x30);                    // 0x661245f
        r14 = reinterpret_cast<uintptr_t>(ctrl30c);
        if (ctrl30c == nullptr)
            return 0x66155AA;
        uint8_t* const obj2 = reinterpret_cast<uint8_t*>(s.at<void*>(O::P900));
        s.at<uint8_t*>(O::P8E8) = obj2 + 0x250;
        *reinterpret_cast<uintptr_t*>(r14) = r14;
        *reinterpret_cast<uintptr_t*>(r14 + 8) = r14;
        *reinterpret_cast<uintptr_t*>(obj2 + 0x250) = r14;
        uint8_t* const p260 = obj2 + 0x260;
        s.at<uint8_t*>(O::P888) = p260;
        zero16_66117f0(p260);
        *reinterpret_cast<uint64_t*>(obj2 + 0x270) = 0;
        *reinterpret_cast<uint64_t*>(obj2 + 0x278) = 7;
        *reinterpret_cast<uint64_t*>(obj2 + 0x280) = 8;
        *reinterpret_cast<uint32_t*>(obj2 + 0x248) = 0x3F800000;

        // 0x66124d6..0x6612540: allocate 0x80 and free the old vector
        void* const vec80c = alloc_66117f0(0x80);                     // 0x66124e9
        r13 = reinterpret_cast<uintptr_t>(vec80c);
        if (vec80c == nullptr)
            return 0x66155BA;
        rsi = reinterpret_cast<uintptr_t>(s.at<void*>(O::P900));
        {
            uint8_t* const begin = *reinterpret_cast<uint8_t**>(rsi + 0x260);
            uint8_t* const end = *reinterpret_cast<uint8_t**>(rsi + 0x270);
            ptrdiff_t const bytes = end - begin;
            if (bytes != 0) {
                if (bytes >= 0x1000) {
                    uint8_t* const base = *reinterpret_cast<uint8_t**>(begin - 8);
                    const uintptr_t start =
                        reinterpret_cast<uintptr_t>(begin) - 8 - reinterpret_cast<uintptr_t>(base);
                    if (start >= 0x20)
                        return 0x6615737;
                    sub_e935700(base, static_cast<size_t>(bytes + 0x27)); // 0x661253b
                } else {
                    sub_e935700(begin, static_cast<size_t>(bytes));       // 0x661253b
                }
            }
        }
        s.at<uintptr_t>(O::P8E8) = r15;
        r15 = rdi;
        {
            uint8_t* const p248 = reinterpret_cast<uint8_t*>(rsi + 0x248);
            s.at<uint8_t*>(O::P888) = p248;
            *reinterpret_cast<uint8_t**>(rsi + 0x260) = reinterpret_cast<uint8_t*>(r13);
            *reinterpret_cast<uint8_t**>(rsi + 0x268) =
                reinterpret_cast<uint8_t*>(r13 + 0x80);
            *reinterpret_cast<uint8_t**>(rsi + 0x270) =
                reinterpret_cast<uint8_t*>(r13 + 0x80);
        }
        for (uint32_t off = 0; off <= 0x78; off += 8)
            *reinterpret_cast<uintptr_t*>(r13 + off) = r14;
        {
            uint8_t* const p288 = reinterpret_cast<uint8_t*>(rsi + 0x288);
            zero16_66117f0(reinterpret_cast<void*>(rsi + 0x2C8));
            zero16_66117f0(reinterpret_cast<void*>(rsi + 0x2B8));
            zero16_66117f0(reinterpret_cast<void*>(rsi + 0x2A8));
            zero16_66117f0(reinterpret_cast<void*>(rsi + 0x298));
            zero16_66117f0(reinterpret_cast<void*>(rsi + 0x288));
            call_eec5870(p288, 2);                                     // 0x66125e8
        }
        zero16_66117f0(reinterpret_cast<void*>(rsi + 0x2D8));

        // 0x66125f5..0x6612688: allocate 0x30 control block
        void* const ctrl30d = alloc_66117f0(0x30);                    // 0x6612608
        r14 = reinterpret_cast<uintptr_t>(ctrl30d);
        if (ctrl30d == nullptr)
            return 0x66155CA;
        rsi = r12 + 0x1D0;
        rdi = r12 + 0x40;
        r12 += 0x20;
        *reinterpret_cast<uintptr_t*>(r14) = r14;
        *reinterpret_cast<uintptr_t*>(r14 + 8) = r14;
        *reinterpret_cast<uintptr_t*>(r14 + 0x10) = r14;
        *reinterpret_cast<uint16_t*>(r14 + 0x18) = 0x101;
        r13 = s.at<uintptr_t>(O::P900);
        *reinterpret_cast<uintptr_t*>(r13 + 0x2D8) = r14;
        uint8_t* const p2E8 = reinterpret_cast<uint8_t*>(r13 + 0x2E8);
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x328));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x318));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x308));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x2F8));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x2E8));
        call_eec5870(p2E8, 2);                                         // 0x6612688

        // 0x661268d..0x661279f
        *reinterpret_cast<uintptr_t*>(r13 + 0x338) = r12;
        *reinterpret_cast<uint64_t*>(r13 + 0x340) = 0;
        *reinterpret_cast<uintptr_t*>(r13 + 0x348) = rdi;
        *reinterpret_cast<uintptr_t*>(r13 + 0x350) = rsi;
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x358));
        *reinterpret_cast<uint64_t*>(r13 + 0x368) = 0;
        *reinterpret_cast<uint8_t*>(r13 + 0x378) = 0;
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x380));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x390));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x3A0));
        *reinterpret_cast<uint16_t*>(r13 + 0x3B0) = 0;
        *reinterpret_cast<uintptr_t*>(r13 + 0x3B8) = r15;
        *reinterpret_cast<uint8_t*>(r13 + 0x3F0) = 0;
        *reinterpret_cast<uint8_t*>(r13 + 0x404) = 0;
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x408));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x418));
        *reinterpret_cast<uint32_t*>(r13 + 0x428) = 0;
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x3C0));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x3D0));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x45C));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x450));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x440));
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x430));
        *reinterpret_cast<uintptr_t*>(r13 + 0x470) = s.at<uint64_t>(O::P8D0);
        *reinterpret_cast<uintptr_t*>(r13 + 0x478) = s.at<uintptr_t>(O::P8E8);
        zero16_66117f0(reinterpret_cast<void*>(r13 + 0x480));
        *reinterpret_cast<uint64_t*>(r13 + 0x490) = 0;
        rsi = s.at<uintptr_t>(O::P8F8);
        r14 = *reinterpret_cast<uintptr_t*>(rsi + 0x20);
        *reinterpret_cast<uintptr_t*>(rsi + 0x20) = r13;
        if (r14 != 0) {
            sub_6698610(reinterpret_cast<void*>(r14));                 // 0x661279f
            sub_e935700(reinterpret_cast<void*>(r14), 0x498);          // 0x66127ac
        }

        // 0x66127b1..0x6612801: build the 0x2B8 object
        s.at<uintptr_t>(O::TMP650) = imageBase() + O::VTBL_F2BE6E0;
        s.at<uintptr_t>(O::TMP650 + 8) = rsi;
        s.at<void*>(O::P688) = s.addr(O::TMP650);
        void* const obj2B8 = alloc_66117f0(0x2B8);                    // 0x66127e7
        rdi = reinterpret_cast<uintptr_t>(obj2B8);
        if (obj2B8 == nullptr)
            return 0x66155DA;
        s.at<void*>(O::P900) = obj2B8;
        void* const ctrl18 = alloc_66117f0(0x18);                     // 0x6612814
        r14 = reinterpret_cast<uintptr_t>(ctrl18);
        if (ctrl18 == nullptr)
            return 0x66155EA;
        *reinterpret_cast<uint64_t*>(r14 + 8) = 0x100000001;
        *reinterpret_cast<uintptr_t*>(r14) = imageBase() + O::VTBL_EFCC490;
        uintptr_t const inner = r14 + 0x10;
        uint8_t* const d = reinterpret_cast<uint8_t*>(s.at<void*>(O::P900));
        *reinterpret_cast<uintptr_t*>(d) = inner;
        *reinterpret_cast<uintptr_t*>(d + 8) = r14;
        *reinterpret_cast<uint64_t*>(d + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(d + 0x18) = 0;
        *reinterpret_cast<uint64_t*>(d + 0x20) = 0;
        uint8_t* const d68 = d + 0x68;
        for (uint32_t off = 0x70; off <= 0x250; off += 0x10)
            *reinterpret_cast<uint64_t*>(d + off) = 0;
        *reinterpret_cast<uint64_t*>(d + 0x38) = 0;
        zero16_66117f0(d + 0x260);
        *reinterpret_cast<uint32_t*>(d + 0x270) = 0;
        *reinterpret_cast<uint32_t*>(d + 0x268) = 0;
        *reinterpret_cast<uint64_t*>(d + 0x48) = 0;
        uint8_t* const d50 = d + 0x50;
        *reinterpret_cast<uint64_t*>(d + 0x50) = 0x20;
        *reinterpret_cast<uintptr_t*>(d + 0x58) = reinterpret_cast<uintptr_t>(d68);
        *reinterpret_cast<uint32_t*>(d + 0x68) = 0;
        for (uint32_t off = 0x78; off <= 0x258; off += 0x10)
            *reinterpret_cast<uint32_t*>(d + off) = 0;
        *reinterpret_cast<uint64_t*>(d + 0x60) = 0;
        *reinterpret_cast<uintptr_t*>(d + 0x40) = reinterpret_cast<uintptr_t>(d50);
        *reinterpret_cast<uint64_t*>(d + 0x30) = 0x20;

        // 0x6612b4b..0x6612c7b: allocate 0x2900 and initialise 8 x 0x520
        void* const block2900 = alloc_66117f0(0x2900);                // 0x6612b5e
        r14 = reinterpret_cast<uintptr_t>(block2900);
        if (block2900 == nullptr)
            return 0x66155FA;
        for (uint64_t rax = 0x518; rax != 0x2E18; rax += 0x520) {
            *reinterpret_cast<uint64_t*>(r14 + rax - 0x3E0) = 0;
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x418));
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x408));
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x3F8));
            *reinterpret_cast<uint32_t*>(r14 + rax - 0x3E8) = 0;
            *reinterpret_cast<uint8_t*>(r14 + rax - 0x3D8) = 1;
            *reinterpret_cast<uint64_t*>(r14 + rax - 0x298) = 0;
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x2D0));
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x2C0));
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x2B0));
            *reinterpret_cast<uint32_t*>(r14 + rax - 0x2A0) = 0;
            *reinterpret_cast<uint8_t*>(r14 + rax - 0x290) = 1;
            *reinterpret_cast<uint64_t*>(r14 + rax - 0x150) = 0;
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x188));
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x178));
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x168));
            *reinterpret_cast<uint32_t*>(r14 + rax - 0x158) = 0;
            *reinterpret_cast<uint8_t*>(r14 + rax - 0x148) = 1;
            *reinterpret_cast<uint64_t*>(r14 + rax - 8) = 0;
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x20));
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x30));
            zero16_66117f0(reinterpret_cast<void*>(r14 + rax - 0x40));
            *reinterpret_cast<uint32_t*>(r14 + rax - 0x10) = 0;
            *reinterpret_cast<uint8_t*>(r14 + rax) = 1;
        }

        // 0x6612c7b..0x6612cb7
        r15 = s.at<uintptr_t>(O::P900);
        *reinterpret_cast<uintptr_t*>(r15 + 0x28) = r14;
        if (*reinterpret_cast<uint64_t*>(r15 + 0x30) != 0) {
            const uint64_t count = *reinterpret_cast<uint64_t*>(r15 + 0x30);
            const uintptr_t data = *reinterpret_cast<uintptr_t*>(r15 + 0x28);
            uint64_t off = 0x140;
            for (uint64_t i = 0; i < count; ++i, off += 0x148)
                *reinterpret_cast<uint8_t*>(data + off) = 0;
        }

        // 0x6612cb7..0x6612d6e
        *reinterpret_cast<uint64_t*>(r15 + 0x2B0) = 0;
        s.at<uintptr_t>(O::Q228) = r15;
        s.at<uint64_t>(O::Q2A0) = 0;
        {
            uint8_t* const temp688 = reinterpret_cast<uint8_t*>(s.at<void*>(O::P688));
            if (temp688 != nullptr) {
                void** const vtable = *reinterpret_cast<void***>(temp688);
                using Fn = void* (*)(void*, void*);
                uint8_t* const rdiTemp = s.addr(O::Q268);
                const uintptr_t result =
                    reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(vtable[0])(temp688, rdiTemp)); // 0x6612cf0
                const uintptr_t r14b = r15 + 0x278;
                s.at<uintptr_t>(O::Q2A0) = result;
                if (result == reinterpret_cast<uintptr_t>(rdiTemp))
                    return 0x66142D0;
                uintptr_t old = *reinterpret_cast<uintptr_t*>(r15 + 0x2B0);
                if (old == r14b) {
                    s.at<uint64_t>(O::P478) = 0;
                    if (result == 0)
                        return 0x661432D;
                    s.at<uintptr_t>(O::P478) = result;
                    return 0x6614322;
                }
                s.at<uintptr_t>(O::Q2A0) = old;
                *reinterpret_cast<uintptr_t*>(r15 + 0x2B0) = result;
                if (old != 0)
                    destroy_temp_66117f0(reinterpret_cast<void*>(old), s.addr(O::Q268)); // 0x6612d68
            } else {
                s.at<uintptr_t>(O::Q2A0) = 0;
                *reinterpret_cast<uintptr_t*>(r15 + 0x2B0) = 0;
            }
        }
        {
            uint8_t* const temp688 = reinterpret_cast<uint8_t*>(s.at<void*>(O::P688));
            if (temp688 != nullptr)
                destroy_temp_66117f0(temp688, s.addr(O::TMP650));      // 0x6612d8e
        }
        s.at<uint64_t>(O::Q228) = 0;

        // 0x6612d94..0x6612e31: install at this+0x6E0, release the old one
        r14 = *reinterpret_cast<uintptr_t*>(rsi + 0x6E0);
        *reinterpret_cast<uintptr_t*>(rsi + 0x6E0) = r15;
        if (r14 != 0) {
            uintptr_t const inner = *reinterpret_cast<uintptr_t*>(r14 + 0x2B0);
            if (inner != 0) {
                destroy_temp_66117f0(reinterpret_cast<void*>(inner), reinterpret_cast<void*>(r14 + 0x278)); // 0x6612dd2
                *reinterpret_cast<uint64_t*>(r14 + 0x2B0) = 0;
            }
            sub_53dc590(reinterpret_cast<void*>(r14 + 0x10));          // 0x6612de7
            r13 = *reinterpret_cast<uintptr_t*>(r14 + 8);
            release_ctrl_66117f0(reinterpret_cast<void*>(r13));        // 0x6612e06 / 0x6612e1e
            sub_e935700(reinterpret_cast<void*>(r14), 0x2B8);          // 0x6612e2c
        }

        // 0x6612e31..0x6612f23: allocate 0x270 and initialise it
        void* const obj270 = alloc_66117f0(0x270);                    // 0x6612e44
        r14 = reinterpret_cast<uintptr_t>(obj270);
        if (obj270 == nullptr)
            return 0x661560A;
        rsi = r14;
        *reinterpret_cast<uint64_t*>(r14 + 8) = 0x100000001;
        *reinterpret_cast<uintptr_t*>(r14) = imageBase() + O::VTBL_F2BE740;
        r13 = r14 + 0x10;
        *reinterpret_cast<uint8_t*>(r14 + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(r14 + 0x14) = 0;
        *reinterpret_cast<double*>(r14 + 0x1C) = gameData<double>(O::CONST_F0EC830);
        *reinterpret_cast<uint8_t*>(r14 + 0x24) = 1;
        *reinterpret_cast<uint32_t*>(r14 + 0x26) = 0;
        *reinterpret_cast<uint32_t*>(r14 + 0x2C) = 0x3F800000;
        r14 += 0x30;
        sub_bc77fb0(reinterpret_cast<void*>(r14));                     // 0x6612ead
        *reinterpret_cast<uint32_t*>(rsi + 0x218) = 0x3F666666;
        *reinterpret_cast<uint8_t*>(rsi + 0x21C) = 1;
        copy16_66117f0(reinterpret_cast<void*>(rsi + 0x220),
                       reinterpret_cast<void*>(imageBase() + O::CONST_F2BDBD0));
        copy16_66117f0(reinterpret_cast<void*>(rsi + 0x230),
                       reinterpret_cast<void*>(imageBase() + O::CONST_F2BDBE0));
        *reinterpret_cast<uint32_t*>(rsi + 0x240) = 0x3F800000;
        *reinterpret_cast<uint8_t*>(rsi + 0x244) = 0;
        *reinterpret_cast<uint8_t*>(rsi + 0x248) = 1;
        *reinterpret_cast<uint64_t*>(rsi + 0x24C) = 0x53C23D70Aull;
        zero16_66117f0(reinterpret_cast<void*>(rsi + 0x254));
        *reinterpret_cast<uint64_t*>(rsi + 0x264) = 0;
        sub_c28d510(reinterpret_cast<void*>(r13));                     // 0x6612f1e

        // 0x6612f23..0x6612f80: install at this+0x278, release the old pair
        {
            uint8_t* const thisPtr = reinterpret_cast<uint8_t*>(s.at<void*>(O::P8F8));
            *reinterpret_cast<uintptr_t*>(thisPtr + 0x278) = r13;
            r14 = *reinterpret_cast<uintptr_t*>(thisPtr + 0x280);
            *reinterpret_cast<uintptr_t*>(thisPtr + 0x280) = rsi;
            release_ctrl_66117f0(reinterpret_cast<void*>(r14));        // 0x6612f54 / 0x6612f6b
        }

        // 0x6612f80..0x6612fa6: allocate 0x998; chunk 2 starts at 0x6612FA6.
        void* const block998 = alloc_66117f0(0x998);                   // 0x6612f93
        r14 = reinterpret_cast<uintptr_t>(block998);
        if (block998 == nullptr)
            return 0x661561A;

    return 0x6612FA6;
}

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN). The chunk step is
// called by the assembler; the registry always points at the assembled body,
// which is declared in sub_66117f0_c00.h.
LIFT_FN(sub_66117f0, "sub_66117f0", 0x66117f0, native::sub_66117f0, nullptr);

// Verbatim instruction quotes for the chunk (liftcheck reads plain lines here).
#if 0
0x66117f0  push rbp
0x6611a55  call 0xB2450
0x6611a73  call qword ptr [0xF99FFA0]
0x6611aab  call qword ptr [0xF99FFA0]
0x6611b1b  call 0xC2AA180
0x6611b28  call 0xE935700
0x6611b40  call qword ptr [0xF99FFA0]
0x6611ba3  call 0xC2AA180
0x6611bb0  call 0xE935700
0x6611c77  call qword ptr [0xF99FFA0]
0x6611c9a  call 0x58F1B0
0x6611cc7  call qword ptr [0xF99FFA0]
0x6611cfc  call qword ptr [0xF99FFA0]
0x6611d18  call 0x6611410
0x6611d74  call qword ptr [0xF99FFA0]
0x6611dbe  call qword ptr [0xF99FFA0]
0x6611dde  call 0x58F1B0
0x6611df5  call 0x6611410
0x6611e97  call 0xC269790
0x6611ebb  call 0xC26AB80
0x6611ec8  call 0xE935700
0x6611ee4  call 0x58F1B0
0x6611f2f  call 0x6754F80
0x6611f48  call 0x58F1B0
0x6611fb6  call qword ptr [0xF99FFA0]
0x6611fcd  call qword ptr [0xF99FFA0]
0x6611ffa  call qword ptr [0xF99FFA0]
0x6612079  call qword ptr [0xF99FFA0]
0x66120ea  call qword ptr [0xF99FFA0]
0x6612136  call 0xE935700
0x66121b3  call 0xEEC5870
0x66121da  call 0x675D840
0x6612220  call 0xEEC5870
0x6612240  call 0x675D840
0x6612281  call 0xEEC5870
0x66122ab  call qword ptr [0xF99FFA0]
0x6612335  call qword ptr [0xF99FFA0]
0x6612387  call 0xE935700
0x661242a  call 0xEEC5870
0x661245f  call qword ptr [0xF99FFA0]
0x66124e9  call qword ptr [0xF99FFA0]
0x661253b  call 0xE935700
0x66125e8  call 0xEEC5870
0x6612608  call qword ptr [0xF99FFA0]
0x6612688  call 0xEEC5870
0x661279f  call 0x6698610
0x66127ac  call 0xE935700
0x66127e7  call qword ptr [0xF99FFA0]
0x6612814  call qword ptr [0xF99FFA0]
0x6612b5e  call qword ptr [0xF99FFA0]
0x6612cf0  call qword ptr [0xF99FFA0]
0x6612d68  call qword ptr [0xF99FFA0]
0x6612d8e  call qword ptr [0xF99FFA0]
0x6612dd2  call qword ptr [0xF99FFA0]
0x6612de7  call 0x53DC590
0x6612e06  call qword ptr [0xF99FFA0]
0x6612e1e  call qword ptr [0xF99FFA0]
0x6612e2c  call 0xE935700
0x6612e44  call qword ptr [0xF99FFA0]
0x6612ead  call 0xBC77FB0
0x6612f1e  call 0xC28D510
0x6612f54  call qword ptr [0xF99FFA0]
0x6612f6b  call qword ptr [0xF99FFA0]
0x6612f93  call qword ptr [0xF99FFA0]
0x6612fa0  je 0x661561A
#endif
