// LIFT 0xabd50 size 0x3d9 1.26.62.01 sub_abd50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_ac370.h"
#include "client/features/render/native/helpers/sub_ac4f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_abd50, "sub_abd50", 0xabd50, sub_abd50, nullptr);

static_assert(offsetof(sub_abd50_rcx, f0) == 0x0, "layout");
static_assert(offsetof(sub_abd50_rcx, f8) == 0x8, "layout");
static_assert(offsetof(sub_abd50_rcx, f30) == 0x30, "layout");
static_assert(offsetof(sub_abd50_rcx, f38) == 0x38, "layout");
static_assert(offsetof(sub_abd50_rcx, f258) == 0x258, "layout");
static_assert(offsetof(sub_abd50_rdi, f0) == 0x0, "layout");
static_assert(offsetof(sub_abd50_rdi, f8) == 0x8, "layout");
static_assert(offsetof(sub_abd50_rdi, f10) == 0x10, "layout");
static_assert(offsetof(sub_abd50_rsi, f0) == 0x0, "layout");
static_assert(offsetof(sub_abd50_rsi, f8) == 0x8, "layout");
static_assert(offsetof(sub_abd50_rsi, f10) == 0x10, "layout");
static_assert(offsetof(sub_abd50_rsi, f18) == 0x18, "layout");
static_assert(offsetof(sub_abd50_rsi, f48) == 0x48, "layout");
static_assert(offsetof(sub_abd50_rsp, f2c) == 0x2c, "layout");
static_assert(offsetof(sub_abd50_rsp, f30) == 0x30, "layout");

// Verbatim call instructions from the disassembly of [0xabd50, 0xac129) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xabd63  call qword ptr [0xF9A6FF0]
0xabe6d  call qword ptr [0xF99FFA0]
0xabf35  call 0x9BC830
0xabfff  call qword ptr [0xF99FFA0]
0xac056  call 0xAC4F0
0xac099  call 0xAC370
0xac11f  call 0x9BC830
#endif

extern "C" void* sub_9bc830(std::size_t size);

// Helper for byte-sized compare-exchange
static inline unsigned char _InterlockedCompareExchangeByte(volatile unsigned char* dest, unsigned char exchange, unsigned char comparand) {
    return static_cast<unsigned char>(_InterlockedCompareExchange8(reinterpret_cast<volatile char*>(dest), static_cast<char>(exchange), static_cast<char>(comparand)));
}

uintptr_t sub_abd50(void* self) {
    auto rcx = static_cast<sub_abd50_rcx*>(self);

    // Pre-declare all variables at function scope to avoid C++ goto initialization errors
    unsigned int eax = 0;
    unsigned int r11d = 0;
    unsigned int ecx = 0;
    unsigned int r15d = 0;

    sub_abd50_rdi* rdi = nullptr;
    sub_abd50_rdi* rax_ptr = nullptr;  // pointer version of rax
    std::uintptr_t rax_val = 0;         // integer version of rax

    unsigned int savedKey = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t cap = 0;
    int lockVal = 0;
    int oldLock = 0;

    void* savedRdi = nullptr;
    sub_abd50_rsi* r14 = nullptr;
    sub_abd50_rsi* rsi = nullptr;
    std::size_t rbp = 0;
    void* baseObj = nullptr;
    void** vtable = nullptr;
    void* (*allocFn)(void*, std::size_t) = nullptr;
    sub_abd50_rdi* rdiNew = nullptr;
    char* aligned = nullptr;
    std::uintptr_t neg = 0;
    std::size_t off = 0;
    sub_abd50_rsi* r14node = nullptr;
    unsigned int esi = 0;
    void* raxv = nullptr;

    // 0xabd50..0xabd98: basic block 0
    eax = native::gameData<unsigned int (*)()>(0xF9A6FF0)();
    r11d = eax;
    eax >>= 16;
    eax ^= r11d;
    eax *= 0x85EBCA6B;
    ecx = eax;
    ecx >>= 13;
    ecx ^= eax;
    eax = ecx * 0xC2B2AE35;
    r15d = eax;
    r15d >>= 16;
    r15d ^= eax;

    rdi = static_cast<sub_abd50_rdi*>(rcx->f30);
    if (!rdi) {
        goto L_0xabdd8;
    }

    // 0xabd98..0xabd9b: basic block 1
    rax_ptr = rdi;

L_0xabd9b:
    // 0xabd9b..0xabdb0: basic block 2
    while (true) {
        std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(rax_ptr->f0);
        void* rcx_table = rax_ptr->f8;
        --rdx;
        unsigned int r8 = r15d;

    L_0xabdb0:
        // 0xabdb0..0xabdc7: basic block 3
        while (true) {
            unsigned int idx = r8 & static_cast<unsigned int>(rdx);
            auto slot = reinterpret_cast<unsigned int*>(static_cast<char*>(rcx_table) + (idx << 4));
            if (*slot == r11d) {
                goto L_0xabf3f;
            }

            // 0xabdc7..0xabdcf: basic block 4
            ++r8;
            if (*slot != 0) {
                continue;
            }
            break;
        }

        // 0xabdcf..0xabdd8: basic block 5
        rax_ptr = static_cast<sub_abd50_rdi*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(rax_ptr) + 0x10));
        if (!rax_ptr) {
            break;
        }
    }

L_0xabdd8:
    // 0xabdd8..0xabe00: basic block 6
    savedKey = r11d;
    r12 = 1;
    r12 = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(&rcx->f38), static_cast<long long>(r12));
    ++r12;
    r13 = 0x7FFFFFFFFFFFFFFF;

L_0xabe00:
    // 0xabe00..0xabe0f: basic block 7
    while (true) {
        cap = *reinterpret_cast<std::uint64_t*>(rdi->f0);
        cap >>= 1;
        if (r12 < cap) {
            break;
        }

        // 0xabe0f..0xabe22: basic block 8
        lockVal = 1;
        oldLock = _InterlockedExchange(reinterpret_cast<volatile long*>(&rcx->f258), lockVal);
        if (oldLock != 0) {
            goto L_0xabf10;
        }

        // 0xabe22..0xabe38: basic block 9
        rdi = static_cast<sub_abd50_rdi*>(rcx->f30);
        rsi = static_cast<sub_abd50_rsi*>(rdi->f0);
        rax_val = reinterpret_cast<std::uintptr_t>(rsi);
        rax_val >>= 1;
        if (r12 < rax_val) {
            goto L_0xabef7;
        }

        // 0xabe38..0xabe40: basic block 10
        savedRdi = rdi;

    L_0xabe40:
        // 0xabe40..0xabe51: basic block 11
        r14 = rsi;
        while (true) {
            rsi = reinterpret_cast<sub_abd50_rsi*>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rsi));
            rax_val = reinterpret_cast<std::uintptr_t>(r14);
            rax_val &= r13;
            if (r12 >= rax_val) {
                break;
            }
            r14 = rsi;
        }

        // 0xabe51..0xabe7f: basic block 12
        rbp = (reinterpret_cast<std::uintptr_t>(r14) << 5) | 0x1F;
        baseObj = native::gameData<void*>(0x1233E1A8);
        vtable = *reinterpret_cast<void***>(baseObj);
        allocFn = reinterpret_cast<void* (*)(void*, std::size_t)>(vtable[1]);
        rdiNew = static_cast<sub_abd50_rdi*>(allocFn(baseObj, rbp));
        if (!rdiNew) {
            sub_9bc830(rbp);
            rdiNew = static_cast<sub_abd50_rdi*>(allocFn(baseObj, rbp));
        }
        if (!rdiNew) {
            goto L_0xabf32;
        }
        rdi = rdiNew;

        // 0xabe7f..0xabe9b: basic block 13
    L_0xabe7f:
        rdi->f0 = rsi;
        aligned = reinterpret_cast<char*>(rdi) + 0x18;
        neg = reinterpret_cast<std::uintptr_t>(aligned);
        neg = (-static_cast<long long>(neg)) & 7;
        aligned += neg;
        rdi->f8 = aligned;
        if (!rsi) {
            goto L_0xabeea;
        }

        // 0xabe9b..0xabea0: basic block 14
        r14 = reinterpret_cast<sub_abd50_rsi*>(reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(r14));
        off = 0;

        // 0xabea0..0xabeea: basic block 15
        while (true) {
            char* base = static_cast<char*>(rdi->f8);
            *reinterpret_cast<unsigned int*>(base + off) = 0;
            *reinterpret_cast<std::uint64_t*>(base + off + 8) = 0;
            *reinterpret_cast<unsigned int*>(base + off) = 0;
            *reinterpret_cast<unsigned int*>(base + off + 0x10) = 0;
            *reinterpret_cast<std::uint64_t*>(base + off + 0x18) = 0;
            *reinterpret_cast<unsigned int*>(base + off + 0x10) = 0;
            off += 0x20;
            r14 = reinterpret_cast<sub_abd50_rsi*>(reinterpret_cast<std::uintptr_t>(r14) - 2);
            if (r14 != nullptr) {
                continue;
            }
            break;
        }

    L_0xabeea:
        // 0xabeea..0xabef7: basic block 16
        rdi->f10 = reinterpret_cast<std::uint64_t>(savedRdi);
        rcx->f30 = rdi;

    L_0xabef7:
        // 0xabef7..0xabf10: basic block 17
        rcx->f258 = 0;
        rdi = static_cast<sub_abd50_rdi*>(rcx->f30);

    L_0xabf10:
        // 0xabf10..0xabf29: basic block 18
        std::uint64_t cap2 = *reinterpret_cast<std::uint64_t*>(rdi->f0);
        cap2 >>= 1;
        std::uint64_t cap3 = *reinterpret_cast<std::uint64_t*>(rdi->f0);
        cap3 >>= 2;
        cap2 += cap3;
        if (r12 < cap2) {
            break;
        }

        // 0xabf29..0xabf32: basic block 19
        rdi = static_cast<sub_abd50_rdi*>(rcx->f30);
        continue;
    }

    // 0xabf32..0xabf3f: basic block 20
L_0xabf32:
    sub_9bc830(rbp);
    rdiNew = static_cast<sub_abd50_rdi*>(allocFn(baseObj, rbp));
    if (!rdiNew) {
        rcx->f258 = 0;
        return 0;
    }
    rdi = rdiNew;
    goto L_0xabe7f;

    // 0xabf3f..0xabf4f: basic block 21
L_0xabf3f:
    {
        std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(rax_ptr->f0);
        void* rcx_table = rax_ptr->f8;
        --rdx;
        unsigned int r8 = r15d;
        unsigned int idx = r8 & static_cast<unsigned int>(rdx);
        auto slot = reinterpret_cast<unsigned int*>(static_cast<char*>(rcx_table) + (idx << 4));
        auto r14found = *reinterpret_cast<void**>(static_cast<char*>(rcx_table) + (idx << 4) + 8);
        if (rax_ptr == rdi) {
            return reinterpret_cast<uintptr_t>(r14found);
        }

        // 0xabf4f..0xabf60: basic block 22
        unsigned int cap = *reinterpret_cast<unsigned int*>(rdi->f0);
        --cap;
        r15d &= cap;
        rcx_table = rdi->f8;

        // 0xabf60..0xabf75: basic block 23
        while (true) {
            std::size_t pos = r15d;
            auto keyPtr = reinterpret_cast<unsigned int*>(static_cast<char*>(rcx_table) + (pos << 4));
            long old = _InterlockedCompareExchange(reinterpret_cast<long*>(keyPtr), static_cast<long>(r11d), 0);
            if (old == 0) {
                goto L_0xac0f1;
            }

            // 0xabf75..0xabf91: basic block 24
            rcx_table = rdi->f8;
            old = _InterlockedCompareExchange(reinterpret_cast<long*>(keyPtr), static_cast<long>(r11d), -1);
            if (old == -1) {
                goto L_0xac0f1;
            }

            // 0xabf91..0xabfa6: basic block 25
            unsigned int nr = r15d + 1;
            cap = *reinterpret_cast<unsigned int*>(rdi->f0);
            --cap;
            r15d = nr & cap;
            rcx_table = rdi->f8;
        }
    }

    // 0xabfa6..0xabfb2: basic block 26
L_0xabfa6:
    {
        r14node = reinterpret_cast<sub_abd50_rsi*>(rcx->f0);
        esi = savedKey;
        if (!r14node) {
            goto L_0xabfec;
        }

        // 0xabfb2..0xabfb6: basic block 27
        // 0xabfb6..0xabfc0: basic block 28
        std::uintptr_t rcx = 0;

    L_0xabfc0:
        // 0xabfc0..0xabfcd: basic block 29
        while (true) {
            std::uintptr_t next = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14node) + 8);
            r14node = reinterpret_cast<sub_abd50_rsi*>(next - 8);
            if (!next) {
                goto L_0xabfec;
            }

            // 0xabfcd..0xabfd6: basic block 30
            unsigned char flag = *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r14node) + 0x10);
            if ((flag & 1) == 0) {
                continue;
            }

            // 0xabfd6..0xabfdd: basic block 31
            if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r14node) + 0x48) != 0) {
                continue;
            }

            // 0xabfdd..0xabfe7: basic block 32
            unsigned char oldFlag = _InterlockedCompareExchangeByte(reinterpret_cast<volatile unsigned char*>(reinterpret_cast<char*>(r14node) + 0x10), 1, 0);
            if (oldFlag != 0) {
                continue;
            }

            // 0xabfe7..0xabfec: basic block 33
            goto L_0xac086;
        }
    }

    // 0xabfec..0xac011: basic block 34
L_0xabfec:
    {
        baseObj = native::gameData<void*>(0x1233E1A8);
        vtable = *reinterpret_cast<void***>(baseObj);
        allocFn = reinterpret_cast<void* (*)(void*, std::size_t)>(vtable[1]);
        r14node = static_cast<sub_abd50_rsi*>(allocFn(baseObj, 0x88));
        if (!r14node) {
            sub_9bc830(0x88);
            r14node = static_cast<sub_abd50_rsi*>(allocFn(baseObj, 0x88));
        }
        if (!r14node) {
            goto L_0xac11a;
        }

        // 0xac011..0xac070: basic block 35
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14node) + 8) = 0;
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r14node) + 0x10) = 0;
        for (int i = 0; i < 3; ++i) {
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14node) + 0x18 + i * 16) = 0;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14node) + 0x18 + i * 16 + 8) = 0;
        }
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r14node) + 0x48) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r14node) + 0x50) = self;
        *reinterpret_cast<void**>(r14node) = reinterpret_cast<void*>(native::imageBase() + 0xEFCA450);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14node) + 0x58) = 0x20;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14node) + 0x60) = 0;
        sub_ac4f0(r14node);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&rcx->f8));
        raxv = reinterpret_cast<void*>(rcx->f0);

        // 0xac070..0xac086: basic block 36
        while (true) {
            void* rcxv = raxv ? reinterpret_cast<char*>(raxv) + 8 : nullptr;
            *reinterpret_cast<void**>(reinterpret_cast<char*>(r14node) + 8) = rcxv;
            void* old = _InterlockedCompareExchangePointer(reinterpret_cast<void* volatile*>(&rcx->f0), r14node, raxv);
            if (old == raxv) {
                break;
            }
            raxv = reinterpret_cast<void*>(rcx->f0);
        }

        // 0xac086..0xac0b0: basic block 37
    L_0xac086:
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r14node) + 0x68) = reinterpret_cast<void*>(native::imageBase() + 0xAC2D0);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r14node) + 0x70) = r14node;
        sub_ac370(reinterpret_cast<char*>(r14node) + 0x68);

        unsigned int cap = *reinterpret_cast<unsigned int*>(rdi->f0);
        --cap;
        r15d &= cap;
        void* rcx_table = rdi->f8;

        // 0xac0b0..0xac0c3: basic block 38
        while (true) {
            std::size_t pos = r15d;
            auto keyPtr = reinterpret_cast<unsigned int*>(static_cast<char*>(rcx_table) + (pos << 4));
            long old = _InterlockedCompareExchange(reinterpret_cast<long*>(keyPtr), static_cast<long>(esi), -1);
            if (old == -1) {
                goto L_0xac0ec;
            }

            // 0xac0c3..0xac0d7: basic block 39
            rcx_table = rdi->f8;
            old = _InterlockedCompareExchange(reinterpret_cast<long*>(keyPtr), static_cast<long>(esi), 0);
            if (old == 0) {
                goto L_0xac111;
            }

            // 0xac0d7..0xac0ec: basic block 40
            unsigned int nr = r15d + 1;
            cap = *reinterpret_cast<unsigned int*>(rdi->f0);
            --cap;
            r15d = nr & cap;
            rcx_table = rdi->f8;
        }
    }

    // 0xac0ec..0xac0f1: basic block 41
L_0xac0ec:
    _InterlockedDecrement64(reinterpret_cast<volatile long long*>(&rcx->f38));

    // 0xac0f1..0xac0f9: basic block 42
L_0xac0f1:
    {
        std::size_t pos = static_cast<std::size_t>(r15d) << 4;
        char* base = static_cast<char*>(rdi->f8);
        auto r15p = base + pos;

        // 0xac0f9..0xac0fd: basic block 43
    L_0xac0f9:
        *reinterpret_cast<void**>(r15p + 8) = r14node;

        // 0xac0fd..0xac111: basic block 44
    L_0xac0fd:
        return reinterpret_cast<uintptr_t>(r14node);
    }

    // 0xac111..0xac11a: basic block 45
L_0xac111:
    {
        char* base = static_cast<char*>(rdi->f8);
        std::size_t pos = static_cast<std::size_t>(r15d) << 4;
        auto r15p = base + pos;
        *reinterpret_cast<void**>(r15p + 8) = r14node;
        return reinterpret_cast<uintptr_t>(r14node);
    }

    // 0xac11a..0xac129: basic block 46
L_0xac11a:
    sub_9bc830(0x88);
    goto L_0xabfec;
}

} // namespace native::helpers