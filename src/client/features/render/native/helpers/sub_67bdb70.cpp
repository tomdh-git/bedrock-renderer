// LIFT 0x67bdb70 size 0x9cf 1.26.62.01 sub_67bdb70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bdb70.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_6760710.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native {
void* ThreadLocalObject_get(void* self);
void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);
}
extern "C" void* sub_e869ff0(void* dst, const void* src);
extern "C" void sub_1ef6f90(void* a, void* b, void* c);
extern "C" void sub_14db710(void* a, void* b, void* c);
extern "C" void sub_5aba6d0(void* a, void* b, void* c);

namespace native::helpers {
void* sub_6760a80(void* self, void* a1, void* a2);

LIFT_FN(sub_67bdb70, "sub_67bdb70", 0x67bdb70, sub_67bdb70, nullptr);

// Verbatim call instructions from the disassembly of [0x67bdb70, 0x67be53f).
#if 0
0x67bdba6  call 0x5ABA5C0
0x67bdbf5  call qword ptr [0xF99FFA0]
0x67bdd0f  call qword ptr [0xF99FFA0]
0x67bdd44  call qword ptr [0xF99FFA0]
0x67bdd56  call 0x9BC830
0x67bdfb8  call qword ptr [0xF99FFA0]
0x67bdfd0  call qword ptr [0xF99FFA0]
0x67bdffb  call qword ptr [0xF99FFA0]
0x67be013  call qword ptr [0xF99FFA0]
0x67be058  call 0xE935700
0x67be096  call qword ptr [0xF99FFA0]
0x67be0d0  call qword ptr [0xF99FFA0]
0x67be0fa  call 0xE869FF0
0x67be133  call 0x6760710
0x67be14e  call qword ptr [0xF99FFA0]
0x67be181  call 0x675F3B0
0x67be1b9  call qword ptr [0xF99FFA0]
0x67be23c  call 0x6760A80
0x67be257  call qword ptr [0xF99FFA0]
0x67be290  call qword ptr [0xF99FFA0]
0x67be2c6  call 0x1EF6F90
0x67be2e1  call qword ptr [0xF99FFA0]
0x67be31b  call qword ptr [0xF99FFA0]
0x67be34f  call 0x14DB710
0x67be36a  call qword ptr [0xF99FFA0]
0x67be3a4  call qword ptr [0xF99FFA0]
0x67be3b6  call 0x675FB30
0x67be3d1  call qword ptr [0xF99FFA0]
0x67be40a  call qword ptr [0xF99FFA0]
0x67be443  call 0x1EF6F90
0x67be45e  call qword ptr [0xF99FFA0]
0x67be491  call qword ptr [0xF99FFA0]
0x67be4b4  call 0xEEC6EC0
0x67be4cd  call 0x5ABA6D0
0x67be4e8  call qword ptr [0xF99FFA0]
0x67be50e  call 0x9BC830
0x67be519  call 0x75740
0x67be51f  call 0x75740
0x67be538  call qword ptr [0xF9A8C78]
#endif

static_assert(sizeof(void*) == 8, "sub_67bdb70 is an x64 lift");

namespace {
inline void ref_inc(void* p) {
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p) + 8));
}

inline void release_ref(void* p) {
    if (!p) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p) + 8)) != 0) return;
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<void(__cdecl*)(void*)>(vt[0])(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p) + 0xC)) == 0) {
        void** vt2 = *reinterpret_cast<void***>(p);
        reinterpret_cast<void(__cdecl*)(void*)>(vt2[1])(p);
    }
}

inline void copy38(std::uint8_t* d, const std::uint8_t* s) {
    *reinterpret_cast<std::uint64_t*>(d + 0x00) = 0;
    *reinterpret_cast<std::uint64_t*>(d + 0x08) = 0;
    { void* p = *reinterpret_cast<void**>(const_cast<std::uint8_t*>(s) + 0x08); if (p) ref_inc(p); }
    *reinterpret_cast<std::uint64_t*>(d + 0x00) = *reinterpret_cast<const std::uint64_t*>(s + 0x00);
    *reinterpret_cast<std::uint64_t*>(d + 0x08) = *reinterpret_cast<const std::uint64_t*>(s + 0x08);
    *reinterpret_cast<std::uint64_t*>(d + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(d + 0x18) = 0;
    { void* p = *reinterpret_cast<void**>(const_cast<std::uint8_t*>(s) + 0x18); if (p) ref_inc(p); }
    *reinterpret_cast<std::uint64_t*>(d + 0x10) = *reinterpret_cast<const std::uint64_t*>(s + 0x10);
    *reinterpret_cast<std::uint64_t*>(d + 0x18) = *reinterpret_cast<const std::uint64_t*>(s + 0x18);
    *reinterpret_cast<std::uint64_t*>(d + 0x20) = *reinterpret_cast<const std::uint64_t*>(s + 0x20);
    *reinterpret_cast<std::uint64_t*>(d + 0x28) = *reinterpret_cast<const std::uint64_t*>(s + 0x28);
    *reinterpret_cast<std::uint64_t*>(d + 0x30) = *reinterpret_cast<const std::uint64_t*>(s + 0x30);
}

inline std::uint32_t lock_call(std::uint8_t arg) {
    void* obj = native::gameData<void*>(0x1233E1B0);
    void** vt = *reinterpret_cast<void***>(obj);
    void* fn = vt[2];
    return reinterpret_cast<std::uint32_t(__cdecl*)(void*, std::uint8_t)>(fn)(obj, arg);
}

inline void* alloc_call(std::uintptr_t size) {
    void* obj = native::gameData<void*>(0x1233E1A8);
    void** vt = *reinterpret_cast<void***>(obj);
    void* fn = vt[1];
    return reinterpret_cast<void*(__cdecl*)(void*, std::uintptr_t)>(fn)(obj, size);
}

inline std::uint16_t count16(std::uint8_t* begin, std::uint8_t* end, std::uintptr_t stride) {
    return static_cast<std::uint16_t>((static_cast<std::uintptr_t>(end - begin) / stride) - 1);
}

[[noreturn]] inline void invalid_param() {
    native::gameData<void(__cdecl*)(void*, void*, void*, void*, std::uint64_t)>(0xF9A8C78)(
        nullptr, nullptr, nullptr, nullptr, 0);
    __assume(0);
}
} // namespace

// 0x67bdb70..0x67bdc0d  prologue, thread-local frame data, first vector probe
uintptr_t sub_67bdb70(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6,
                      void* a7, void* a8) {
    std::uint8_t* st = static_cast<std::uint8_t*>(native::ThreadLocalObject_get(a0));
    std::uint32_t tok = lock_call(0x4A);

    std::uint8_t* b0 = *reinterpret_cast<std::uint8_t**>(st + 0xF0);
    std::uint8_t* e0 = *reinterpret_cast<std::uint8_t**>(st + 0xF8);
    std::uint8_t* c0 = *reinterpret_cast<std::uint8_t**>(st + 0x100);

    if (e0 != c0) {
        // 0x67bdc0d..0x67bdc7a  append 0x38 element in place
        copy38(e0, static_cast<const std::uint8_t*>(a1));
        *reinterpret_cast<std::uint8_t**>(st + 0xF8) = e0 + 0x38;
    } else {
        // 0x67bdc7a..0x67bdce1  capacity growth decision
        std::uintptr_t count = static_cast<std::uintptr_t>(e0 - b0) / 0x38;
        std::uintptr_t newcount = count + 1;
        std::uintptr_t cap = count + (count >> 1);
        if (cap <= newcount) cap = newcount;
        std::uintptr_t lim = 0x492492492492492ULL;
        if (count > lim - (count >> 1)) cap = lim;
        if (cap >= 0x492492492492493ULL) sub_75740();

        // 0x67bdce1..0x67bdd5f  allocate new block (small or over-aligned)
        std::uintptr_t bytes = cap * 0x38;
        std::uint8_t* nb;
        if (cap == 0) {
            nb = nullptr;
        } else if (cap < 0x4A) {
            nb = static_cast<std::uint8_t*>(alloc_call(bytes));
            if (!nb) sub_9bc830(reinterpret_cast<void*>(bytes));
        } else {
            if (cap == lim) sub_75740();
            void* raw = alloc_call(bytes + 0x27);
            if (!raw) sub_9bc830(reinterpret_cast<void*>(bytes + 0x27));
            nb = reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~std::uintptr_t(0x1F));
            *reinterpret_cast<void**>(nb - 8) = raw;
        }

        // 0x67bdd5f..0x67bddd7  write new element, copy old prefix
        std::uint8_t* ins = nb + static_cast<std::uintptr_t>(e0 - b0);
        copy38(ins, static_cast<const std::uint8_t*>(a1));
        if (b0) {
            for (std::uint8_t* p = b0; p < e0; p += 0x38)
                copy38(nb + static_cast<std::uintptr_t>(p - b0), p);
        }

        // 0x67bddd7..0x67be025  destroy old elements
        if (b0) {
            for (std::uint8_t* p = b0; p < e0; p += 0x38) {
                release_ref(*reinterpret_cast<void**>(p + 0x18));
                release_ref(*reinterpret_cast<void**>(p + 0x08));
            }
            std::uintptr_t oldbytes = static_cast<std::uintptr_t>(c0 - b0);
            if (oldbytes >= 0x1000) {
                // 0x67be038..0x67be055  over-aligned free
                void* raw = *reinterpret_cast<void**>(b0 - 8);
                std::uintptr_t off = static_cast<std::uintptr_t>((b0 - 8) - static_cast<std::uint8_t*>(raw));
                if (off >= 0x20) invalid_param();  // 0x67be525 tail
                native::sub_e935700(reinterpret_cast<std::uint64_t>(raw), oldbytes + 0x27);
            } else {
                native::sub_e935700(reinterpret_cast<std::uint64_t>(b0), oldbytes);
            }
        }

        // 0x67be05d..0x67be088  commit
        *reinterpret_cast<std::uint8_t**>(st + 0xF0) = nb;
        *reinterpret_cast<std::uint8_t**>(st + 0xF8) = nb + newcount * 0x38;
        *reinterpret_cast<std::uint8_t**>(st + 0x100) = nb + bytes;
    }

    // 0x67be088..0x67be0d6  release, start record
    lock_call(static_cast<std::uint8_t>(tok));
    alignas(8) std::uint8_t rec[0xC8];
    *reinterpret_cast<std::uint64_t*>(rec + 0x08) = 0x40000;

    // 0x67be0d6..0x67be139  push 0x88 element into vector +0x768
    tok = lock_call(0x4A);
    {
        std::uint8_t* e = *reinterpret_cast<std::uint8_t**>(st + 0x770);
        if (e != *reinterpret_cast<std::uint8_t**>(st + 0x778)) {
            *reinterpret_cast<std::uint64_t*>(e) = *reinterpret_cast<const std::uint64_t*>(a2);
            sub_e869ff0(e + 8, static_cast<const std::uint8_t*>(a2) + 8);
            *reinterpret_cast<std::uint64_t*>(e + 0x80) = *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(a2) + 0x80);
            *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a2) + 0x80) = 0;
            *reinterpret_cast<std::uint8_t**>(st + 0x770) = e + 0x88;
        } else {
            sub_6760710(reinterpret_cast<VecBase*>(st + 0x768), reinterpret_cast<Element*>(e),
                        reinterpret_cast<Element*>(a2));
        }
    }
    lock_call(static_cast<std::uint8_t>(tok));

    // 0x67be155..0x67be186  push 0x58 record into pool +0x780 (outside the lock)
    *reinterpret_cast<std::uint64_t*>(rec + 0x00) = 0x3000;
    sub_675f3b0(st + 0x780, a3);

    // 0x67be1a9..0x67be242  push 0x58 element into vector +0x750
    tok = lock_call(0x4A);
    {
        std::uint8_t* e = *reinterpret_cast<std::uint8_t**>(st + 0x758);
        if (e != *reinterpret_cast<std::uint8_t**>(st + 0x760)) {
            const std::uint8_t* s = static_cast<const std::uint8_t*>(a4);
            *reinterpret_cast<std::uint32_t*>(e + 0x10) = *reinterpret_cast<const std::uint32_t*>(s + 0x10);
            *reinterpret_cast<std::uint64_t*>(e + 0x00) = *reinterpret_cast<const std::uint64_t*>(s + 0x00);
            *reinterpret_cast<std::uint64_t*>(e + 0x08) = *reinterpret_cast<const std::uint64_t*>(s + 0x08);
            *reinterpret_cast<std::uint8_t*>(e + 0x14) = *reinterpret_cast<const std::uint8_t*>(s + 0x14);
            *reinterpret_cast<float*>(e + 0x18) = *reinterpret_cast<const float*>(s + 0x18);
            *reinterpret_cast<float*>(e + 0x1C) = *reinterpret_cast<const float*>(s + 0x1C);
            *reinterpret_cast<float*>(e + 0x20) = *reinterpret_cast<const float*>(s + 0x20);
            *reinterpret_cast<float*>(e + 0x24) = *reinterpret_cast<const float*>(s + 0x24);
            *reinterpret_cast<std::uint64_t*>(e + 0x28) = *reinterpret_cast<const std::uint64_t*>(s + 0x28);
            *reinterpret_cast<std::uint64_t*>(e + 0x30) = *reinterpret_cast<const std::uint64_t*>(s + 0x30);
            *reinterpret_cast<std::uint64_t*>(e + 0x38) = *reinterpret_cast<const std::uint64_t*>(s + 0x38);
            *reinterpret_cast<std::uint64_t*>(e + 0x40) = *reinterpret_cast<const std::uint64_t*>(s + 0x40);
            std::memcpy(e + 0x47, s + 0x47, 0x10);
            *reinterpret_cast<std::uint8_t**>(st + 0x758) = e + 0x58;
        } else {
            sub_6760a80(st + 0x750, e, a4);
        }
    }
    lock_call(static_cast<std::uint8_t>(tok));

    // 0x67be280..0x67be2cc  push u16 into vector +0x690
    tok = lock_call(0x4A);
    {
        std::uint8_t* e = *reinterpret_cast<std::uint8_t**>(st + 0x698);
        if (e != *reinterpret_cast<std::uint8_t**>(st + 0x6A0)) {
            *reinterpret_cast<std::uint16_t*>(e) = *reinterpret_cast<const std::uint16_t*>(a5);
            *reinterpret_cast<std::uint8_t**>(st + 0x698) = e + 2;
        } else {
            sub_1ef6f90(st + 0x690, e, a5);
        }
    }
    lock_call(static_cast<std::uint8_t>(tok));

    // 0x67be2ef..0x67be355  push u32 into vector +0x630
    *reinterpret_cast<std::uint64_t*>(rec + 0x00) = 0x407000;
    tok = lock_call(0x4A);
    {
        std::uint8_t* e = *reinterpret_cast<std::uint8_t**>(st + 0x638);
        if (e != *reinterpret_cast<std::uint8_t**>(st + 0x640)) {
            *reinterpret_cast<std::uint32_t*>(e) = *reinterpret_cast<const std::uint32_t*>(a6);
            *reinterpret_cast<std::uint8_t**>(st + 0x638) = e + 4;
        } else {
            sub_14db710(st + 0x630, e, a6);
        }
    }
    lock_call(static_cast<std::uint8_t>(tok));

    // 0x67be38d..0x67be3bc  push DrawItem into pool +0x648
    tok = lock_call(0x4A);
    sub_675fb30(reinterpret_cast<DrawItemPool*>(st + 0x648), reinterpret_cast<DrawItem*>(a7));
    lock_call(static_cast<std::uint8_t>(tok));

    // 0x67be3fa..0x67be449  push u16 into vector +0x8A0
    tok = lock_call(0x4A);
    {
        std::uint8_t* e = *reinterpret_cast<std::uint8_t**>(st + 0x8A8);
        if (e != *reinterpret_cast<std::uint8_t**>(st + 0x8B0)) {
            *reinterpret_cast<std::uint16_t*>(e) = *reinterpret_cast<const std::uint16_t*>(a8);
            *reinterpret_cast<std::uint8_t**>(st + 0x8A8) = e + 2;
        } else {
            sub_1ef6f90(st + 0x8A0, e, a8);
        }
    }
    lock_call(static_cast<std::uint8_t>(tok));

    // 0x67be465..0x67be4d3  build the 0xC8 record and append it to vector [st..st+0x10]
    *reinterpret_cast<std::uint64_t*>(rec + 0x00) = 0x6407001;
    *reinterpret_cast<std::uint16_t*>(rec + 0x10) = count16(*reinterpret_cast<std::uint8_t**>(st + 0x8A0), *reinterpret_cast<std::uint8_t**>(st + 0x8A8), 2);
    *reinterpret_cast<std::uint16_t*>(rec + 0x28) = count16(*reinterpret_cast<std::uint8_t**>(st + 0x780), *reinterpret_cast<std::uint8_t**>(st + 0x788), 0x58);
    *reinterpret_cast<std::uint16_t*>(rec + 0x2A) = count16(*reinterpret_cast<std::uint8_t**>(st + 0x768), *reinterpret_cast<std::uint8_t**>(st + 0x770), 0x88);
    *reinterpret_cast<std::uint16_t*>(rec + 0x2C) = count16(*reinterpret_cast<std::uint8_t**>(st + 0x750), *reinterpret_cast<std::uint8_t**>(st + 0x758), 0x58);
    *reinterpret_cast<std::uint16_t*>(rec + 0x3C) = count16(*reinterpret_cast<std::uint8_t**>(st + 0x690), *reinterpret_cast<std::uint8_t**>(st + 0x698), 2);
    *reinterpret_cast<std::uint16_t*>(rec + 0x42) = count16(*reinterpret_cast<std::uint8_t**>(st + 0x648), *reinterpret_cast<std::uint8_t**>(st + 0x650), 0x48);
    *reinterpret_cast<std::uint16_t*>(rec + 0x44) = count16(*reinterpret_cast<std::uint8_t**>(st + 0x630), *reinterpret_cast<std::uint8_t**>(st + 0x638), 4);

    tok = lock_call(0x4A);
    {
        std::uint8_t* e = *reinterpret_cast<std::uint8_t**>(st + 8);
        if (e != *reinterpret_cast<std::uint8_t**>(st + 0x10)) {
            std::memcpy(e, rec, 0xC8);
            *reinterpret_cast<std::uint8_t**>(st + 8) = e + 0xC8;
        } else {
            sub_5aba6d0(st, e, rec);
        }
    }

    // 0x67be4d3..0x67be509  release and return
    return static_cast<uintptr_t>(lock_call(static_cast<std::uint8_t>(tok)));
}

} // namespace native::helpers
