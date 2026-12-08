// LIFT 0xe815840 size 0x3ae 1.26.62.01 sub_e815840
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e815840.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Callee symbols (lift set / game functions). All are sent to the game by the
// testing DLL; declared with the argument layout set up at the call sites.
std::uintptr_t sub_e83abb0(void*, void*);
void sub_bc5f110(void*, char const*);
void* sub_ebce390(void*, void*, std::uint32_t);
void* sub_e80f290(void*);
void* sub_e8066c0(void*, void*);
std::uint8_t sub_ebd2160(void*, void*, std::uint32_t, std::uint32_t);
void* sub_e81bf30(void*, void*, void*, void*, void*, std::uint32_t, std::uint8_t);
void sub_e935700(void*, std::uint64_t, void*, void*);

static_assert(offsetof(sub_e815840_rbp, f90) == 0x90, "sub_e815840 rbp layout");

// Verbatim call instructions from [0xe815840, 0xe815bee) (rdis fn output).
#if 0
0xe815887  call 0xE83ABB0
0xe8158a8  call 0xBC5F110
0xe8159bf  call qword ptr [0xF99FFA0]
0xe815a3d  call 0xEBCE390
0xe815ac0  call qword ptr [0xF99FFA0]
0xe815ac9  call 0xE80F290
0xe815ae2  call 0xE8066C0
0xe815b03  call 0xEBD2160
0xe815b2a  call 0xE81BF30
0xe815b6d  call 0xE935700
0xe815b86  call qword ptr [0xF99FFA0]
0xe815bb9  call qword ptr [0xF99FFA0]
0xe815be7  call qword ptr [0xF9A8C78]
#endif

void sub_e815840(void* self, std::uint16_t index, std::uint32_t a3, std::uint32_t a4, std::uint8_t a5, std::uint16_t a6) {
    // 0xe815840..0xe815895: prologue, store index, first callee
    std::uint8_t* const selfp = static_cast<std::uint8_t*>(self);
    alignas(16) std::uint8_t fb[0x160] = {};
    std::uint8_t* const rbp = fb + 0x60;

    *reinterpret_cast<std::uint64_t*>(rbp + 0x90) = 0xFFFFFFFFFFFFFFFEULL;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x8E) = index;

    std::uint8_t* const base = selfp + 0xBDE178;
    const std::uint32_t r15 = static_cast<std::uint32_t>(index);
    sub_e83abb0(base, reinterpret_cast<void*>(static_cast<std::uintptr_t>(r15)));

    // 0xe81588c..0xe81597d: element pointer for index (inline array or paged heap)
    std::uint8_t* rsi;
    if (r15 < 0x1000u) {
        // 0xe815893/0xe81589d -> 0xe8158b6: inline array, no guard
        rsi = base + static_cast<std::uint64_t>(r15) * 0xB8u;
    } else {
        // 0xe815895..0xe8158b4: guarded paged heap access
        if (selfp[0xC96190] != 0) {
            sub_bc5f110(nullptr, reinterpret_cast<char const*>(native::imageBase() + 0xF7F68E3));
        }
        // 0xe8158ca..0xe815980: follow page links; final element is
        // chunk + (index & 0xFFF) * 0xB8 with chunk = index >> 12.
        const std::uint64_t off = static_cast<std::uint64_t>(r15) * 0xB8u;
        std::uint8_t* page = *reinterpret_cast<std::uint8_t**>(selfp + 0xC96178);
        page = *reinterpret_cast<std::uint8_t**>(page);
        const std::uint64_t chunk = static_cast<std::uint64_t>(r15) >> 12;
        for (std::uint64_t k = 1; k < chunk; ++k) {
            page = *reinterpret_cast<std::uint8_t**>(page + 0xB8000);
        }
        rsi = page + (off - chunk * 0xB8000ULL);
    }

    // 0xe815980..0xe8159cd: allocate the 0x2C byte work object through the
    // renderer allocator slot (global at 0x12ADF800, vtable slot +8).
    const std::uint16_t r13w = a6;
    const std::uint8_t r12b = a5;
    void* const g = native::gameData<void*>(0x12ADF800);
    void* r14;
    if (g == nullptr) {
        r14 = nullptr;
    } else {
        std::uint8_t* const vt = *reinterpret_cast<std::uint8_t**>(g);
        void* const fn = *reinterpret_cast<void**>(vt + 8);
        using FnAlloc = void* (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
        r14 = reinterpret_cast<FnAlloc>(fn)(g, nullptr, 0x2Cu, 0u, nullptr, nullptr);
    }

    // 0xe8159cd..0xe815af1: build descriptor / container, two virtual calls
    *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(r14) + 8) = 0x1C;
    std::uint8_t* const r15p = static_cast<std::uint8_t*>(r14) + 0x10;
    *reinterpret_cast<void**>(r14) = r15p;

    *reinterpret_cast<void**>(rbp + 0x30) = rbp + 0x58;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x48) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x20) = static_cast<std::uint64_t>(native::imageBase() + 0xF441980);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x28) = static_cast<std::uint64_t>(native::imageBase() + 0xF441990);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x58) = static_cast<std::uint64_t>(native::imageBase() + 0xF4419A0);
    *reinterpret_cast<void**>(rbp + 0x60) = r15p;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x68) = 0x1C;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x88) = 0x584554;
    *reinterpret_cast<void**>(rbp + 0x38) = r15p;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x50) = 0x1C;

    sub_ebce390(r15p, rbp + 0x88, 4);

    const std::uint64_t rax_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x20);
    std::uint64_t rcx_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x40) + 4;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x40) = rcx_v;
    const std::uint64_t rdx_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x48);
    if (static_cast<std::int64_t>(rdx_v) > static_cast<std::int64_t>(rcx_v)) rcx_v = rdx_v;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x48) = rcx_v;

    void* const fn2 = *reinterpret_cast<void**>(rax_v + 8);
    const std::uint8_t ecx8 = *reinterpret_cast<std::uint8_t*>(rsi + 0xAF);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x74) = static_cast<std::uint16_t>(a3);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x76) = static_cast<std::uint16_t>(a4);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x78) = 0;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x7A) = a6;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x7C) = a5;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x70) = static_cast<std::uint32_t>(ecx8);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x7D) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x38) = static_cast<std::uint64_t>(native::imageBase() + 0xF847A07);
    *reinterpret_cast<std::uint32_t*>(rbp - 0x30) = 0;
    *reinterpret_cast<std::uint32_t*>(rbp - 0x28) = 0;

    {
        using FnV = void (*)(void*, void*, std::uint32_t, void*);
        reinterpret_cast<FnV>(fn2)(rbp + 0x20, rbp + 0x70, 0x18u, rbp - 0x38);
    }

    sub_e80f290(rsi);
    const std::uint32_t r12d = *reinterpret_cast<std::uint32_t*>(rsi + 0x98);
    std::uint8_t* rdi = rbp;
    sub_e8066c0(rdi, rbp + 0x8E);
    std::uint64_t rbx = *reinterpret_cast<std::uint64_t*>(rbp + 0x18);
    if (rbx >= 8) rdi = *reinterpret_cast<std::uint8_t**>(rbp);

    // 0xe815af5..0xe815b34: conditional create call through sub_e81bf30
    const std::uint32_t r8d2 = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(r14) + 8);
    void* const rdx2 = *reinterpret_cast<void**>(r14);
    const std::uint8_t al = sub_ebd2160(rbp - 0x38, rdx2, r8d2, 0);
    if (al != 0) {
        sub_e81bf30(rsi, rbp - 0x48, rdi, rbp - 0x38, r14, r12d, 0);
        rbx = *reinterpret_cast<std::uint64_t*>(rbp + 0x18);
    }

    // 0xe815b34..0xe815b72: free the local buffer
    if (rbx >= 8) {
        std::uint8_t* const rcx3 = *reinterpret_cast<std::uint8_t**>(rbp);
        const std::uint64_t rdx3 = rbx * 2 + 2;
        if (rdx3 < 0x1000) {
            sub_e935700(rcx3, rdx3, nullptr, nullptr);
        } else {
            const std::uint64_t rax3 = *reinterpret_cast<std::uint64_t*>(rcx3 - 8);
            const std::uint64_t diff =
                static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rcx3 - 8) - rax3);
            if (diff >= 0x20) {
                // 0xe815bd4..0xe815bee: fatal handler slot
                using FnFail = void (*)(void*, void*, void*, void*);
                native::gameData<FnFail>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);
                return;
            }
            const std::uint64_t sz = rbx * 2 + 0x29;
            sub_e935700(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax3)), sz, nullptr, nullptr);
        }
    }

    // 0xe815b72..0xe815b8c: release the object's internal buffer
    {
        std::uint8_t* const c = *reinterpret_cast<std::uint8_t**>(r14);
        if (c != r15p) {
            const std::uint64_t a = *reinterpret_cast<std::uint64_t*>(r15p);
            if (a != 0) {
                void* const d = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r14) + 0x18);
                using FnDel = void (*)(void*, void*);
                reinterpret_cast<FnDel>(a)(c, d);
            }
        }
    }

    // 0xe815b8c..0xe815bc0: release the 0x2C object through the allocator slot
    {
        void* const g2 = native::gameData<void*>(0x12ADF800);
        if (g2 != nullptr) {
            std::uint8_t* const vt = *reinterpret_cast<std::uint8_t**>(g2);
            void* const fn = *reinterpret_cast<void**>(vt + 8);
            using FnAlloc = void* (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*);
            reinterpret_cast<FnAlloc>(fn)(g2, r14, 0u, 0u, nullptr, nullptr);
        }
    }
}

LIFT_FN(sub_e815840, "sub_e815840", 0xe815840, sub_e815840, nullptr);

} // namespace native::helpers
