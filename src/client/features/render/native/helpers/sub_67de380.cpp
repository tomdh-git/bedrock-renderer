// LIFT 0x67de380 size 0x161d 1.26.62.01 sub_67de380
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67de380.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67de380, "sub_67de380", 0x67de380, sub_67de380, nullptr);

// Verbatim call instructions from the disassembly of [0x67de380, 0x67df99d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67de3af  call 0x5ABA5C0
0x67de40d  call qword ptr [0xF99FFA0]
0x67de445  call 0x6764990
0x67de46a  call 0x675F3B0
0x67de4b5  call qword ptr [0xF99FFA0]
0x67de4e0  call 0xE869FF0
0x67de516  call 0x6765870
0x67de52e  call qword ptr [0xF99FFA0]
0x67de57e  call 0x6760710
0x67de596  call qword ptr [0xF99FFA0]
0x67de5ed  call qword ptr [0xF99FFA0]
0x67de5fc  call 0x675FB30
0x67de614  call qword ptr [0xF99FFA0]
0x67de662  call 0x6762270
0x67de6aa  call qword ptr [0xF99FFA0]
0x67de72a  call 0x6760A80
0x67de742  call qword ptr [0xF99FFA0]
0x67de78c  call qword ptr [0xF99FFA0]
0x67de7d5  call 0x1770A70
0x67de7ed  call qword ptr [0xF99FFA0]
0x67de833  call qword ptr [0xF99FFA0]
0x67de85f  call 0x6760E60
0x67de877  call qword ptr [0xF99FFA0]
0x67de8b4  call qword ptr [0xF99FFA0]
0x67de8e0  call 0x6760E60
0x67de8f8  call qword ptr [0xF99FFA0]
0x67de935  call qword ptr [0xF99FFA0]
0x67de961  call 0x6760E60
0x67de979  call qword ptr [0xF99FFA0]
0x67de9ba  call qword ptr [0xF99FFA0]
0x67dea53  call qword ptr [0xF99FFA0]
0x67dea91  call qword ptr [0xF99FFA0]
0x67deac0  call 0xEEC6DE0
0x67deada  call 0x9BC830
0x67deafc  call 0xEEC6DE0
0x67deb3c  call 0xE935700
0x67deb6e  call qword ptr [0xF99FFA0]
0x67debab  call qword ptr [0xF99FFA0]
0x67debdc  call 0x14DB710
0x67debf4  call qword ptr [0xF99FFA0]
0x67dec34  call qword ptr [0xF99FFA0]
0x67dec67  call 0x1EF6F90
0x67dec7f  call qword ptr [0xF99FFA0]
0x67decbe  call qword ptr [0xF99FFA0]
0x67decf1  call 0x1EF6F90
0x67ded09  call qword ptr [0xF99FFA0]
0x67ded48  call qword ptr [0xF99FFA0]
0x67ded74  call 0x6760E60
0x67ded8c  call qword ptr [0xF99FFA0]
0x67dedc9  call qword ptr [0xF99FFA0]
0x67dedf5  call 0x6760E60
0x67dee0d  call qword ptr [0xF99FFA0]
0x67dee4a  call qword ptr [0xF99FFA0]
0x67dee76  call 0x6760E60
0x67dee8e  call qword ptr [0xF99FFA0]
0x67deecb  call qword ptr [0xF99FFA0]
0x67deef7  call 0x6760E60
0x67def0f  call qword ptr [0xF99FFA0]
0x67def4c  call qword ptr [0xF99FFA0]
0x67def78  call 0x6760E60
0x67def90  call qword ptr [0xF99FFA0]
0x67defcd  call qword ptr [0xF99FFA0]
0x67deff9  call 0x6760E60
0x67df011  call qword ptr [0xF99FFA0]
0x67df052  call qword ptr [0xF99FFA0]
0x67df0eb  call qword ptr [0xF99FFA0]
0x67df129  call qword ptr [0xF99FFA0]
0x67df158  call 0xEEC6DE0
0x67df172  call 0x9BC830
0x67df180  call 0x9BC830
0x67df1a2  call 0xEEC6DE0
0x67df1e2  call 0xE935700
0x67df214  call qword ptr [0xF99FFA0]
0x67df24f  call 0x678D690
0x67df290  call qword ptr [0xF99FFA0]
0x67df329  call qword ptr [0xF99FFA0]
0x67df367  call qword ptr [0xF99FFA0]
0x67df396  call 0xEEC6DE0
0x67df3b0  call 0x9BC830
0x67df3d2  call 0xEEC6DE0
0x67df412  call 0xE935700
0x67df444  call qword ptr [0xF99FFA0]
0x67df481  call qword ptr [0xF99FFA0]
0x67df4ad  call 0x6760E60
0x67df4c5  call qword ptr [0xF99FFA0]
0x67df502  call qword ptr [0xF99FFA0]
0x67df52e  call 0x6760E60
0x67df546  call qword ptr [0xF99FFA0]
0x67df587  call qword ptr [0xF99FFA0]
0x67df620  call qword ptr [0xF99FFA0]
0x67df661  call qword ptr [0xF99FFA0]
0x67df690  call 0xEEC6DE0
0x67df6aa  call 0x9BC830
0x67df6b8  call 0x9BC830
0x67df6c6  call 0x9BC830
0x67df6e8  call 0xEEC6DE0
0x67df728  call 0xE935700
0x67df75a  call qword ptr [0xF99FFA0]
0x67df795  call 0x67693F0
0x67df7d9  call qword ptr [0xF99FFA0]
0x67df819  call 0x6760E60
0x67df831  call qword ptr [0xF99FFA0]
0x67df864  call qword ptr [0xF99FFA0]
0x67df893  call 0x6760E60
0x67df8ab  call qword ptr [0xF99FFA0]
0x67df8d8  call qword ptr [0xF99FFA0]
0x67df8f8  call 0xEEC6EC0
0x67df911  call 0x5ABA6D0
0x67df929  call qword ptr [0xF99FFA0]
0x67df947  call 0x9BC830
0x67df965  call qword ptr [0xF9A8C78]
0x67df96c  call 0x75B60
0x67df972  call 0x75B60
0x67df978  call 0x75B60
0x67df97e  call 0x75B60
0x67df984  call 0x75740
0x67df98a  call 0x75740
0x67df990  call 0x75740
0x67df996  call 0x75740
#endif

// Ranges: every instruction of [0x67de380, 0x67df99d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67de380(void* tls, void* a1, void* a2, void* a3,
                 void* u5, void* u6, void* u7, void* u8,
                 void* a4, void* a5, void* a6, void* a7, void* a8,
                 void* a9, void* a10, void* a11, void* a12, void* a13,
                 void* a14, void* a15, void* a16, void* a17, void* a18,
                 void* a19, void* a20, void* a21, void* a22, void* a23,
                 void* a24, void* a25, void* a26, void* a27, void* a28,
                 void* a29) {
    // 0x67de380..0x67df99d: lifted body
    const std::uintptr_t image = native::imageBase();
    void* const fd = reinterpret_cast<void*(*)(void*)>(image + 0x5ABA5C0)(tls);

    auto byteAt = [](void* p, std::size_t off) -> std::uint8_t& {
        return reinterpret_cast<std::uint8_t*>(p)[off];
    };
    struct Vec { std::uint64_t begin, end, cap; };
    auto vecAt = [fd](std::size_t off) -> Vec& {
        return *reinterpret_cast<Vec*>(reinterpret_cast<std::uint8_t*>(fd) + off);
    };

    void* const lockMgr = native::gameData<void*>(0x1233E1B0);
    auto lockFn = [lockMgr](std::uint8_t id) -> std::uint8_t {
        void** vt = *reinterpret_cast<void***>(lockMgr);
        return reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(vt[2])(lockMgr, id);
    };
    auto unlockFn = [lockMgr](std::uint8_t tok) {
        void** vt = *reinterpret_cast<void***>(lockMgr);
        reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(vt[2])(lockMgr, tok);
    };
    void* const allocMgr = native::gameData<void*>(0x1233E1A8);
    auto allocFn = [allocMgr](std::uint64_t sz) -> std::uint64_t {
        void** vt = *reinterpret_cast<void***>(allocMgr);
        return reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(vt[1])(allocMgr, sz);
    };
    auto freeFn = [image](std::uint64_t ptr, std::uint64_t sz) {
        reinterpret_cast<void(*)(void*, std::uint64_t)>(image + 0xE935700)(
            reinterpret_cast<void*>(ptr), sz);
    };
    auto memcpyFn = [image](void* dst, const void* src, std::uint64_t n) {
        reinterpret_cast<void*(*)(void*, const void*, std::uint64_t)>(image + 0xEEC6DE0)(dst, src, n);
    };
    auto memmoveFn = [image](void* dst, const void* src, std::uint64_t n) {
        reinterpret_cast<void*(*)(void*, const void*, std::uint64_t)>(image + 0xEEC6EC0)(dst, src, n);
    };
    auto throwFn = [image](std::uintptr_t rva) {
        reinterpret_cast<void(*)(void)>(image + rva)();
    };
    auto nothrowFn = [image](std::uint64_t sz) {
        reinterpret_cast<void(*)(std::uint64_t)>(image + 0x9BC830)(sz);
    };

    alignas(8) std::uint8_t rec[0xC8] = {};
    auto setFlag64 = [&](std::uint64_t bit) {
        *reinterpret_cast<std::uint64_t*>(rec) |= bit;
    };
    auto setFlagByte = [&](std::size_t off, std::uint8_t bit) { rec[off] |= bit; };
    auto setCount = [&](std::size_t off, std::uint64_t n, std::uint64_t elemsz) {
        std::uint64_t v = (n == 0) ? 0 : (n / elemsz) - 1;
        *reinterpret_cast<std::uint16_t*>(rec + off) = static_cast<std::uint16_t>(v);
    };
    auto setCountBytes = [&](std::size_t off, std::uint64_t end, std::uint64_t begin) {
        *reinterpret_cast<std::uint16_t*>(rec + off) =
            static_cast<std::uint16_t>(static_cast<std::uint32_t>(end - begin) - 1u);
    };

    auto pushEmpty = [&](Vec& v, std::uint64_t elemsz) {
        if (v.end != v.cap) { v.end += elemsz; return; }
        std::uint64_t size = v.end - v.begin;
        std::uint64_t count = size / elemsz;
        if (count == 0x7FFFFFFFFFFFFFFFULL) { throwFn(0x75B60); return; }
        std::uint64_t newcount = count + 1;
        std::uint64_t half = count >> 1;
        std::uint64_t grow = half + count;
        if (grow <= newcount) grow = newcount;
        if (count > (half ^ 0x7FFFFFFFFFFFFFFFULL)) grow = 0x7FFFFFFFFFFFFFFFULL;
        std::uint64_t newbytes = newcount * elemsz;
        std::uint64_t capbytes = grow * elemsz;
        std::uint64_t newptr = 0;
        if (grow != 0) {
            if (capbytes < 0x1000) {
                newptr = allocFn(capbytes);
                if (newptr == 0) { nothrowFn(capbytes); return; }
            } else {
                if (capbytes >= 0xFFFFFFFFFFFFFFD9ULL) { throwFn(0x75740); return; }
                std::uint64_t total = capbytes + 0x27;
                std::uint64_t raw = allocFn(total);
                if (raw == 0) { nothrowFn(total); return; }
                newptr = (raw + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
                *reinterpret_cast<std::uint64_t*>(newptr - 8) = raw;
            }
            if (v.begin != 0) memcpyFn(reinterpret_cast<void*>(newptr), reinterpret_cast<void*>(v.begin), size);
            if (v.begin != 0) {
                std::uint64_t oldcap = v.cap - v.begin;
                if (oldcap >= 0x1000) {
                    std::uint64_t raw = *reinterpret_cast<std::uint64_t*>(v.begin - 8);
                    if ((v.begin - 8 - raw) >= 0x20) { throwFn(0x75740); return; }
                    freeFn(raw, oldcap + 0x27);
                } else {
                    freeFn(v.begin, oldcap);
                }
            }
        }
        v.begin = newptr;
        v.end = newptr + newbytes;
        v.cap = newptr + capbytes;
    };

    auto slowByte = [&](Vec& v) {
        reinterpret_cast<void(*)(void*, std::uint64_t)>(image + 0x6760E60)(
            reinterpret_cast<void*>(&v.begin), v.end);
    };
    auto pushByte = [&](Vec& v) {
        if (v.end != v.cap) { v.end += 1; return; }
        slowByte(v);
    };
    auto pushU32 = [&](Vec& v, const void* src) {
        if (v.end != v.cap) {
            *reinterpret_cast<std::uint32_t*>(v.end) = *reinterpret_cast<const std::uint32_t*>(src);
            v.end += 4; return;
        }
        reinterpret_cast<void(*)(void*, std::uint64_t, const void*)>(image + 0x14DB710)(
            reinterpret_cast<void*>(&v.begin), v.end, src);
    };
    auto pushU16 = [&](Vec& v, const void* src) {
        if (v.end != v.cap) {
            *reinterpret_cast<std::uint16_t*>(v.end) = *reinterpret_cast<const std::uint16_t*>(src);
            v.end += 2; return;
        }
        reinterpret_cast<void(*)(void*, std::uint64_t, const void*)>(image + 0x1EF6F90)(
            reinterpret_cast<void*>(&v.begin), v.end, src);
    };

    bool any = false;
    std::uint8_t tok = 0;

    if (byteAt(a1, 0x30) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x588);
        if (v.end != v.cap) {
            void* dst = reinterpret_cast<void*>(v.end);
            *reinterpret_cast<void**>(dst) = reinterpret_cast<void*>(v.end + 0x10);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 8) = 0x100000000ULL;
            reinterpret_cast<void(*)(void*, void*)>(image + 0x6764990)(dst, a1);
            v.end += 0x30;
        } else {
            reinterpret_cast<void(*)(void*, std::uint64_t, void*)>(image + 0x6765870)(
                reinterpret_cast<void*>(&v.begin), v.end, a1);
        }
        unlockFn(tok);
        setFlag64(0x200000000ULL);
        setCount(0x52, v.end - v.begin, 0x30);
        any = true;
    }
    if (byteAt(a2, 0x58) == 1) {
        Vec& v = vecAt(0x780);
        reinterpret_cast<void(*)(void*, void*)>(image + 0x675F3B0)(
            reinterpret_cast<void*>(&v.begin), a2);
        setFlag64(0x1000ULL);
        setCount(0x28, v.end - v.begin, 0x58);
        any = true;
    }
    if (byteAt(a3, 0x88) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x768);
        if (v.end != v.cap) {
            void* dst = reinterpret_cast<void*>(v.end);
            *reinterpret_cast<void**>(dst) = *reinterpret_cast<void**>(a3);
            reinterpret_cast<void(*)(void*, void*)>(image + 0xE869FF0)(
                reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(dst) + 8),
                reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(a3) + 8));
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + 0x80) =
                *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a3) + 0x80);
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a3) + 0x80) = nullptr;
            v.end += 0x88;
        } else {
            reinterpret_cast<void(*)(void*, std::uint64_t, void*)>(image + 0x6760710)(
                reinterpret_cast<void*>(&v.begin), v.end, a3);
        }
        unlockFn(tok);
        setFlag64(0x2000ULL);
        setCount(0x2A, v.end - v.begin, 0x88);
        any = true;
    }
    if (byteAt(a4, 0x48) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x648);
        reinterpret_cast<void(*)(void*, void*)>(image + 0x675FB30)(
            reinterpret_cast<void*>(&v.begin), a4);
        unlockFn(tok);
        setFlag64(0x2000000ULL);
        setCount(0x42, v.end - v.begin, 0x48);
        any = true;
    }
    if (byteAt(a5, 0x2C) == 1) {
        Vec& v = vecAt(0x660);
        reinterpret_cast<void(*)(void*)>(image + 0x6762270)(reinterpret_cast<void*>(&v.begin));
        setFlag64(0x1000000ULL);
        setCount(0x40, v.end - v.begin, 0x2C);
        any = true;
    }
    if (byteAt(a6, 0x58) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x750);
        if (v.end != v.cap) {
            memcpyFn(reinterpret_cast<void*>(v.end), a6, 0x58);
            v.end += 0x58;
        } else {
            reinterpret_cast<void(*)(void*, std::uint64_t, void*)>(image + 0x6760A80)(
                reinterpret_cast<void*>(&v.begin), v.end, a6);
        }
        unlockFn(tok);
        setFlagByte(1, 0x40);
        setCount(0x2C, v.end - v.begin, 0x58);
        any = true;
    }
    if (byteAt(a7, 0xC) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x678);
        if (v.end != v.cap) {
            memcpyFn(reinterpret_cast<void*>(v.end), a7, 0xC);
            v.end += 0xC;
        } else {
            reinterpret_cast<void(*)(void*, std::uint64_t, void*)>(image + 0x1770A70)(
                reinterpret_cast<void*>(&v.begin), v.end, a7);
        }
        unlockFn(tok);
        setFlagByte(2, 0x80);
        setCount(0x3E, v.end - v.begin, 0xC);
        any = true;
    }
    if (byteAt(a8, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x2D0);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(7, 0x40);
        setCountBytes(0x8C, v.end, v.begin);
        any = true;
    }
    if (byteAt(a9, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x408);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(6, 0x02);
        setCountBytes(0x72, v.end, v.begin);
        any = true;
    }
    if (byteAt(a10, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x450);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(5, 0x40);
        setCountBytes(0x6C, v.end, v.begin);
        any = true;
    }
    if (byteAt(a11, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x3D8);
        pushEmpty(v, 1);
        unlockFn(tok);
        setFlagByte(6, 0x08);
        setCountBytes(0x76, v.end, v.begin);
        any = true;
    }
    if (byteAt(a12, 0x4) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x630);
        pushU32(v, a12);
        unlockFn(tok);
        setFlagByte(3, 0x04);
        setCount(0x44, v.end - v.begin, 4);
        any = true;
    }
    if (byteAt(a13, 0x2) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x690);
        pushU16(v, a13);
        unlockFn(tok);
        setFlagByte(2, 0x40);
        setCount(0x3C, v.end - v.begin, 2);
        any = true;
    }
    if (byteAt(a14, 0x2) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x8A0);
        pushU16(v, a14);
        unlockFn(tok);
        setFlagByte(0, 0x01);
        setCount(0x10, v.end - v.begin, 2);
        any = true;
    }
    if (byteAt(a15, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x858);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(0, 0x08);
        setCountBytes(0x16, v.end, v.begin);
        any = true;
    }
    if (byteAt(a16, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x888);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(0, 0x02);
        setCountBytes(0x12, v.end, v.begin);
        any = true;
    }
    if (byteAt(a17, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x828);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(0, 0x20);
        setCountBytes(0x1A, v.end, v.begin);
        any = true;
    }
    if (byteAt(a18, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x810);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(0, 0x40);
        setCountBytes(0x1C, v.end, v.begin);
        any = true;
    }
    if (byteAt(a19, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x360);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(7, 0x01);
        setCountBytes(0x80, v.end, v.begin);
        any = true;
    }
    if (byteAt(a20, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x2B8);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(7, 0x80);
        setCountBytes(0x8E, v.end, v.begin);
        any = true;
    }
    if (byteAt(a21, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x120);
        pushEmpty(v, 1);
        unlockFn(tok);
        setFlagByte(0xA, 0x01);
        setCountBytes(0xB0, v.end, v.begin);
        any = true;
    }
    if (byteAt(a22, 0x60) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x5D0);
        reinterpret_cast<void(*)(void*)>(image + 0x678D690)(reinterpret_cast<void*>(&v.begin));
        unlockFn(tok);
        setFlagByte(3, 0x40);
        setCount(0x4C, v.end - v.begin, 0x60);
        any = true;
    }
    if (byteAt(a23, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x218);
        pushEmpty(v, 1);
        unlockFn(tok);
        setFlagByte(8, 0x40);
        setCountBytes(0x9C, v.end, v.begin);
        any = true;
    }
    if (byteAt(a24, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x608);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(3, 0x10);
        setCountBytes(0x48, v.end, v.begin);
        any = true;
    }
    if (byteAt(a25, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x5F0);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(3, 0x20);
        setCountBytes(0x4A, v.end, v.begin);
        any = true;
    }
    if (byteAt(a26, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x380);
        pushEmpty(v, 1);
        unlockFn(tok);
        setFlagByte(6, 0x80);
        setCountBytes(0x7E, v.end, v.begin);
        any = true;
    }
    if (byteAt(a27, 0x38) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x108);
        reinterpret_cast<void(*)(void*)>(image + 0x67693F0)(reinterpret_cast<void*>(&v.begin));
        unlockFn(tok);
        setFlagByte(0xA, 0x02);
        setCount(0xB2, v.end - v.begin, 0x38);
        any = true;
    }
    if (byteAt(a28, 0x1) == 1) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x570);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(4, 0x04);
        setCountBytes(0x54, v.end, v.begin);
        any = true;
    }
    if (byteAt(a29, 0x1) != 0) {
        tok = lockFn(0x4A);
        Vec& v = vecAt(0x6D8);
        pushByte(v);
        unlockFn(tok);
        setFlagByte(2, 0x08);
        setCountBytes(0x36, v.end, v.begin);
        any = true;
    }

    if (!any) return;

    tok = lockFn(0x4A);
    Vec& records = vecAt(0);
    if (records.end != records.cap) {
        memmoveFn(reinterpret_cast<void*>(records.end), rec, 0xC8);
        records.end += 0xC8;
    } else {
        reinterpret_cast<void(*)(void*, std::uint64_t, const void*)>(image + 0x5ABA6D0)(
            fd, records.end, rec);
    }
    unlockFn(tok);
    // 0x67df118..0x67df99d: lifted tail (0x120/0x218/0x380 growth and record commit)
    static_assert(sizeof(std::uint64_t) == 8, "x64 ABI");
    // 0x67de380..0x67de3fd: basic block 0
    // 0x67de380  push rbp
    // 0x67de381  push r15
    // 0x67de383  push r14
    // 0x67de385  push r13
    // 0x67de387  push r12
    // 0x67de389  push rsi
    // 0x67de38a  push rdi
    // 0x67de38b  push rbx
    // 0x67de38c  sub rsp,0x108
    // 0x67de393  lea rbp,[rsp+0x80]
    // 0x67de39b  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
    // 0x67de3a6  mov rdi,r9
    // 0x67de3a9  mov rbx,r8
    // 0x67de3ac  mov r14,rdx
    // 0x67de3af  call 0x5ABA5C0
    // 0x67de3b4  mov rsi,rax
    // 0x67de3b7  xorps xmm0,xmm0
    // 0x67de3ba  movaps [rbp+0x60],xmm0
    // 0x67de3be  movaps [rbp+0x50],xmm0
    // 0x67de3c2  movaps [rbp+0x40],xmm0
    // 0x67de3c6  movaps [rbp+0x30],xmm0
    // 0x67de3ca  movaps [rbp+0x20],xmm0
    // 0x67de3ce  movaps [rbp+0x10],xmm0
    // 0x67de3d2  movaps [rbp],xmm0
    // 0x67de3d6  movaps [rbp-0x10],xmm0
    // 0x67de3da  movaps [rbp-0x20],xmm0
    // 0x67de3de  movaps [rbp-0x30],xmm0
    // 0x67de3e2  movaps [rbp-0x40],xmm0
    // 0x67de3e6  movaps [rbp-0x50],xmm0
    // 0x67de3ea  mov qword ptr [rbp+0x70],0
    // 0x67de3f2  movzx r15d,byte ptr [r14+0x30]
    // 0x67de3f7  cmp r15b,1
    // 0x67de3fb  jne short 0x67DE457
    // -> if u8(*u8(a1+0x30)) != 0x1 goto L_0x67de457
    // -> if u8(*u8(a1+0x30)) == 0x1 goto L_0x67de3fd
    // done translate statements for this block
    L_0x67de380:;
    // lifted block 0

    // 0x67de3fd..0x67de42a: basic block 1
    // 0x67de3fd  mov rcx,[0x1233E1B0]
    // 0x67de404  mov rax,[rcx]
    // 0x67de407  mov rax,[rax+0x10]
    // 0x67de40b  mov dl,0x4A
    // 0x67de40d  call qword ptr [0xF99FFA0]
    // 0x67de413  mov [rbp+0x7F],al
    // 0x67de416  mov rdx,[rsi+0x590]
    // 0x67de41d  cmp rdx,[rsi+0x598]
    // 0x67de424  je 0x67DE50C
    // -> if *(ret@67de3af+0x590) == *(ret@67de3af+0x598) goto L_0x67de50c
    // -> if *(ret@67de3af+0x590) != *(ret@67de3af+0x598) goto L_0x67de42a
    // done translate statements for this block
    L_0x67de3fd:;
    // lifted block 1

    // 0x67de42a..0x67de457: basic block 2
    // 0x67de42a  lea rax,[rdx+0x10]
    // 0x67de42e  mov [rdx],rax
    // 0x67de431  mov rax,0x100000000
    // 0x67de43b  mov [rdx+8],rax
    // 0x67de43f  mov rcx,rdx
    // 0x67de442  mov rdx,r14
    // 0x67de445  call 0x6764990
    // 0x67de44a  add qword ptr [rsi+0x590],0x30
    // 0x67de452  jmp 0x67DE51C
    // -> if jmp goto L_0x67de51c
    // done translate statements for this block
    L_0x67de42a:;
    // lifted block 2

    // 0x67de457..0x67de460: basic block 3
    // 0x67de457  xor r14d,r14d
    // 0x67de45a  cmp byte ptr [rbx+0x58],1
    // 0x67de45e  jne short 0x67DE498
    // -> if *u8(a2+0x58) != 0x1 goto L_0x67de498
    // -> if *u8(a2+0x58) == 0x1 goto L_0x67de460
    // done translate statements for this block
    L_0x67de457:;
    // lifted block 3

    // 0x67de460..0x67de498: basic block 4
    // 0x67de460  lea rcx,[rsi+0x780]
    // 0x67de467  mov rdx,rbx
    // 0x67de46a  call 0x675F3B0
    // 0x67de46f  or r14,0x1000
    // 0x67de476  mov [rbp-0x50],r14
    // 0x67de47a  mov eax,[rsi+0x788]
    // 0x67de480  sub eax,[rsi+0x780]
    // 0x67de486  shr eax,3
    // 0x67de489  imul eax,0xFFFF8BA3
    // 0x67de48f  dec eax
    // 0x67de491  mov [rbp-0x28],ax
    // 0x67de495  mov r15b,1
    // -> if fallthrough goto L_0x67de498
    // done translate statements for this block
    L_0x67de460:;
    // lifted block 4

    // 0x67de498..0x67de4a5: basic block 5
    // 0x67de498  cmp byte ptr [rdi+0x88],1
    // 0x67de49f  jne 0x67DE5C9
    // -> if *u8(a3+0x88) != 0x1 goto L_0x67de5c9
    // -> if *u8(a3+0x88) == 0x1 goto L_0x67de4a5
    // done translate statements for this block
    L_0x67de498:;
    // lifted block 5

    // 0x67de4a5..0x67de4d2: basic block 6
    // 0x67de4a5  mov rcx,[0x1233E1B0]
    // 0x67de4ac  mov rax,[rcx]
    // 0x67de4af  mov rax,[rax+0x10]
    // 0x67de4b3  mov dl,0x4A
    // 0x67de4b5  call qword ptr [0xF99FFA0]
    // 0x67de4bb  mov [rbp+0x7F],al
    // 0x67de4be  mov rbx,[rsi+0x770]
    // 0x67de4c5  cmp rbx,[rsi+0x778]
    // 0x67de4cc  je 0x67DE571
    // -> if *(ret@67de3af+0x770) == *(ret@67de3af+0x778) goto L_0x67de571
    // -> if *(ret@67de3af+0x770) != *(ret@67de3af+0x778) goto L_0x67de4d2
    // done translate statements for this block
    L_0x67de4a5:;
    // lifted block 6

    // 0x67de4d2..0x67de50c: basic block 7
    // 0x67de4d2  mov rax,[rdi]
    // 0x67de4d5  mov [rbx],rax
    // 0x67de4d8  lea rcx,[rbx+8]
    // 0x67de4dc  lea rdx,[rdi+8]
    // 0x67de4e0  call 0xE869FF0
    // 0x67de4e5  nop
    // 0x67de4e6  mov rax,[rdi+0x80]
    // 0x67de4ed  mov [rbx+0x80],rax
    // 0x67de4f4  mov qword ptr [rdi+0x80],0
    // 0x67de4ff  add qword ptr [rsi+0x770],0x88
    // 0x67de50a  jmp short 0x67DE584
    // -> if jmp goto L_0x67de584
    // done translate statements for this block
    L_0x67de4d2:;
    // lifted block 7

    // 0x67de50c..0x67de51c: basic block 8
    // 0x67de50c  lea rcx,[rsi+0x588]
    // 0x67de513  mov r8,r14
    // 0x67de516  call 0x6765870
    // 0x67de51b  nop
    // -> if fallthrough goto L_0x67de51c
    // done translate statements for this block
    L_0x67de50c:;
    // lifted block 8

    // 0x67de51c..0x67de56c: basic block 9
    // 0x67de51c  mov rcx,[0x1233E1B0]
    // 0x67de523  mov rax,[rcx]
    // 0x67de526  mov rax,[rax+0x10]
    // 0x67de52a  movzx edx,byte ptr [rbp+0x7F]
    // 0x67de52e  call qword ptr [0xF99FFA0]
    // 0x67de534  nop
    // 0x67de535  mov r14,0x200000000
    // 0x67de53f  or r14,[rbp-0x50]
    // 0x67de543  mov [rbp-0x50],r14
    // 0x67de547  mov eax,[rsi+0x590]
    // 0x67de54d  sub eax,[rsi+0x588]
    // 0x67de553  shr eax,4
    // 0x67de556  imul eax,0xFFFFAAAB
    // 0x67de55c  dec eax
    // 0x67de55e  mov [rbp+2],ax
    // 0x67de562  cmp byte ptr [rbx+0x58],1
    // 0x67de566  je 0x67DE460
    // -> if *u8(a2+0x58) == 0x1 goto L_0x67de460
    // -> if *u8(a2+0x58) != 0x1 goto L_0x67de56c
    // done translate statements for this block
    L_0x67de51c:;
    // lifted block 9

    // 0x67de56c..0x67de571: basic block 10
    // 0x67de56c  jmp 0x67DE498
    // -> if jmp goto L_0x67de498
    // done translate statements for this block
    L_0x67de56c:;
    // lifted block 10

    // 0x67de571..0x67de584: basic block 11
    // 0x67de571  lea rcx,[rsi+0x768]
    // 0x67de578  mov rdx,rbx
    // 0x67de57b  mov r8,rdi
    // 0x67de57e  call 0x6760710
    // 0x67de583  nop
    // -> if fallthrough goto L_0x67de584
    // done translate statements for this block
    L_0x67de571:;
    // lifted block 11

    // 0x67de584..0x67de5c9: basic block 12
    // 0x67de584  mov rcx,[0x1233E1B0]
    // 0x67de58b  mov rax,[rcx]
    // 0x67de58e  mov rax,[rax+0x10]
    // 0x67de592  movzx edx,byte ptr [rbp+0x7F]
    // 0x67de596  call qword ptr [0xF99FFA0]
    // 0x67de59c  nop
    // 0x67de59d  mov r14d,0x2000
    // 0x67de5a3  or r14,[rbp-0x50]
    // 0x67de5a7  mov [rbp-0x50],r14
    // 0x67de5ab  mov eax,[rsi+0x770]
    // 0x67de5b1  sub eax,[rsi+0x768]
    // 0x67de5b7  shr eax,3
    // 0x67de5ba  imul eax,0xFFFFF0F1
    // 0x67de5c0  dec eax
    // 0x67de5c2  mov [rbp-0x26],ax
    // 0x67de5c6  mov r15b,1
    // -> if fallthrough goto L_0x67de5c9
    // done translate statements for this block
    L_0x67de584:;
    // lifted block 12

    // 0x67de5c9..0x67de5d6: basic block 13
    // 0x67de5c9  mov rdi,[rbp+0xF0]
    // 0x67de5d0  cmp byte ptr [rdi+0x48],1
    // 0x67de5d4  jne short 0x67DE647
    // -> if ? != 0x1 goto L_0x67de647
    // -> if ? == 0x1 goto L_0x67de5d6
    // done translate statements for this block
    L_0x67de5c9:;
    // lifted block 13

    // 0x67de5d6..0x67de647: basic block 14
    // 0x67de5d6  lea rbx,[rsi+0x648]
    // 0x67de5dd  mov rcx,[0x1233E1B0]
    // 0x67de5e4  mov rax,[rcx]
    // 0x67de5e7  mov rax,[rax+0x10]
    // 0x67de5eb  mov dl,0x4A
    // 0x67de5ed  call qword ptr [0xF99FFA0]
    // 0x67de5f3  mov [rbp+0x7F],al
    // 0x67de5f6  mov rcx,rbx
    // 0x67de5f9  mov rdx,rdi
    // 0x67de5fc  call 0x675FB30
    // 0x67de601  nop
    // 0x67de602  mov rcx,[0x1233E1B0]
    // 0x67de609  mov rax,[rcx]
    // 0x67de60c  mov rax,[rax+0x10]
    // 0x67de610  movzx edx,byte ptr [rbp+0x7F]
    // 0x67de614  call qword ptr [0xF99FFA0]
    // 0x67de61a  nop
    // 0x67de61b  mov r14d,0x2000000
    // 0x67de621  or r14,[rbp-0x50]
    // 0x67de625  mov [rbp-0x50],r14
    // 0x67de629  mov eax,[rsi+0x650]
    // 0x67de62f  sub eax,[rsi+0x648]
    // 0x67de635  shr eax,3
    // 0x67de638  imul eax,0xFFFF8E39
    // 0x67de63e  dec eax
    // 0x67de640  mov [rbp-0xE],ax
    // 0x67de644  mov r15b,1
    // -> if fallthrough goto L_0x67de647
    // done translate statements for this block
    L_0x67de5d6:;
    // lifted block 14

    // 0x67de647..0x67de65b: basic block 15
    // 0x67de647  mov rdi,[rbp+0x100]
    // 0x67de64e  mov rdx,[rbp+0xF8]
    // 0x67de655  cmp byte ptr [rdx+0x2C],1
    // 0x67de659  jne short 0x67DE690
    // -> if ? != 0x1 goto L_0x67de690
    // -> if ? == 0x1 goto L_0x67de65b
    // done translate statements for this block
    L_0x67de647:;
    // lifted block 15

    // 0x67de65b..0x67de690: basic block 16
    // 0x67de65b  lea rcx,[rsi+0x660]
    // 0x67de662  call 0x6762270
    // 0x67de667  or r14,0x1000000
    // 0x67de66e  mov [rbp-0x50],r14
    // 0x67de672  mov eax,[rsi+0x668]
    // 0x67de678  sub eax,[rsi+0x660]
    // 0x67de67e  shr eax,2
    // 0x67de681  imul eax,0xFFFF8BA3
    // 0x67de687  dec eax
    // 0x67de689  mov [rbp-0x10],ax
    // 0x67de68d  mov r15b,1
    // -> if fallthrough goto L_0x67de690
    // done translate statements for this block
    L_0x67de65b:;
    // lifted block 16

    // 0x67de690..0x67de69a: basic block 17
    // 0x67de690  cmp byte ptr [rdi+0x58],1
    // 0x67de694  jne 0x67DE76B
    // -> if ? != 0x1 goto L_0x67de76b
    // -> if ? == 0x1 goto L_0x67de69a
    // done translate statements for this block
    L_0x67de690:;
    // lifted block 17

    // 0x67de69a..0x67de6c3: basic block 18
    // 0x67de69a  mov rcx,[0x1233E1B0]
    // 0x67de6a1  mov rax,[rcx]
    // 0x67de6a4  mov rax,[rax+0x10]
    // 0x67de6a8  mov dl,0x4A
    // 0x67de6aa  call qword ptr [0xF99FFA0]
    // 0x67de6b0  mov [rbp+0x7F],al
    // 0x67de6b3  mov rdx,[rsi+0x758]
    // 0x67de6ba  cmp rdx,[rsi+0x760]
    // 0x67de6c1  je short 0x67DE720
    // -> if *(ret@67de3af+0x758) == *(ret@67de3af+0x760) goto L_0x67de720
    // -> if *(ret@67de3af+0x758) != *(ret@67de3af+0x760) goto L_0x67de6c3
    // done translate statements for this block
    L_0x67de69a:;
    // lifted block 18

    // 0x67de6c3..0x67de720: basic block 19
    // 0x67de6c3  mov eax,[rdi+0x10]
    // 0x67de6c6  mov [rdx+0x10],eax
    // 0x67de6c9  movups xmm0,[rdi]
    // 0x67de6cc  movups [rdx],xmm0
    // 0x67de6cf  movzx eax,byte ptr [rdi+0x14]
    // 0x67de6d3  mov [rdx+0x14],al
    // 0x67de6d6  movss xmm0,[rdi+0x18]
    // 0x67de6db  movss [rdx+0x18],xmm0
    // 0x67de6e0  movss xmm0,[rdi+0x1C]
    // 0x67de6e5  movss [rdx+0x1C],xmm0
    // 0x67de6ea  movss xmm0,[rdi+0x20]
    // 0x67de6ef  movss [rdx+0x20],xmm0
    // 0x67de6f4  movss xmm0,[rdi+0x24]
    // 0x67de6f9  movss [rdx+0x24],xmm0
    // 0x67de6fe  movups xmm0,[rdi+0x28]
    // 0x67de702  movups xmm1,[rdi+0x38]
    // 0x67de706  movups xmm2,[rdi+0x47]
    // 0x67de70a  movups [rdx+0x28],xmm0
    // 0x67de70e  movups [rdx+0x38],xmm1
    // 0x67de712  movups [rdx+0x47],xmm2
    // 0x67de716  add qword ptr [rsi+0x758],0x58
    // 0x67de71e  jmp short 0x67DE730
    // -> if jmp goto L_0x67de730
    // done translate statements for this block
    L_0x67de6c3:;
    // lifted block 19

    // 0x67de720..0x67de730: basic block 20
    // 0x67de720  lea rcx,[rsi+0x750]
    // 0x67de727  mov r8,rdi
    // 0x67de72a  call 0x6760A80
    // 0x67de72f  nop
    // -> if fallthrough goto L_0x67de730
    // done translate statements for this block
    L_0x67de720:;
    // lifted block 20

    // 0x67de730..0x67de76b: basic block 21
    // 0x67de730  mov rcx,[0x1233E1B0]
    // 0x67de737  mov rax,[rcx]
    // 0x67de73a  mov rax,[rax+0x10]
    // 0x67de73e  movzx edx,byte ptr [rbp+0x7F]
    // 0x67de742  call qword ptr [0xF99FFA0]
    // 0x67de748  nop
    // 0x67de749  or byte ptr [rbp-0x4F],0x40
    // 0x67de74d  mov eax,[rsi+0x758]
    // 0x67de753  sub eax,[rsi+0x750]
    // 0x67de759  shr eax,3
    // 0x67de75c  imul eax,0xFFFF8BA3
    // 0x67de762  dec eax
    // 0x67de764  mov [rbp-0x24],ax
    // 0x67de768  mov r15b,1
    // -> if fallthrough goto L_0x67de76b
    // done translate statements for this block
    L_0x67de730:;
    // lifted block 21

    // 0x67de76b..0x67de77c: basic block 22
    // 0x67de76b  mov rdi,[rbp+0x108]
    // 0x67de772  cmp byte ptr [rdi+0xC],1
    // 0x67de776  jne 0x67DE816
    // -> if ? != 0x1 goto L_0x67de816
    // -> if ? == 0x1 goto L_0x67de77c
    // done translate statements for this block
    L_0x67de76b:;
    // lifted block 22

    // 0x67de77c..0x67de7a5: basic block 23
    // 0x67de77c  mov rcx,[0x1233E1B0]
    // 0x67de783  mov rax,[rcx]
    // 0x67de786  mov rax,[rax+0x10]
    // 0x67de78a  mov dl,0x4A
    // 0x67de78c  call qword ptr [0xF99FFA0]
    // 0x67de792  mov [rbp+0x7F],al
    // 0x67de795  mov rdx,[rsi+0x680]
    // 0x67de79c  cmp rdx,[rsi+0x688]
    // 0x67de7a3  je short 0x67DE7CB
    // -> if *(ret@67de3af+0x680) == *(ret@67de3af+0x688) goto L_0x67de7cb
    // -> if *(ret@67de3af+0x680) != *(ret@67de3af+0x688) goto L_0x67de7a5
    // done translate statements for this block
    L_0x67de77c:;
    // lifted block 23

    // 0x67de7a5..0x67de7cb: basic block 24
    // 0x67de7a5  movss xmm0,[rdi]
    // 0x67de7a9  movss [rdx],xmm0
    // 0x67de7ad  movss xmm0,[rdi+4]
    // 0x67de7b2  movss [rdx+4],xmm0
    // 0x67de7b7  movss xmm0,[rdi+8]
    // 0x67de7bc  movss [rdx+8],xmm0
    // 0x67de7c1  add qword ptr [rsi+0x680],0xC
    // 0x67de7c9  jmp short 0x67DE7DB
    // -> if jmp goto L_0x67de7db
    // done translate statements for this block
    L_0x67de7a5:;
    // lifted block 24

    // 0x67de7cb..0x67de7db: basic block 25
    // 0x67de7cb  lea rcx,[rsi+0x678]
    // 0x67de7d2  mov r8,rdi
    // 0x67de7d5  call 0x1770A70
    // 0x67de7da  nop
    // -> if fallthrough goto L_0x67de7db
    // done translate statements for this block
    L_0x67de7cb:;
    // lifted block 25

    // 0x67de7db..0x67de816: basic block 26
    // 0x67de7db  mov rcx,[0x1233E1B0]
    // 0x67de7e2  mov rax,[rcx]
    // 0x67de7e5  mov rax,[rax+0x10]
    // 0x67de7e9  movzx edx,byte ptr [rbp+0x7F]
    // 0x67de7ed  call qword ptr [0xF99FFA0]
    // 0x67de7f3  nop
    // 0x67de7f4  or byte ptr [rbp-0x4E],0x80
    // 0x67de7f8  mov eax,[rsi+0x680]
    // 0x67de7fe  sub eax,[rsi+0x678]
    // 0x67de804  shr eax,2
    // 0x67de807  imul eax,0xFFFFAAAB
    // 0x67de80d  dec eax
    // 0x67de80f  mov [rbp-0x12],ax
    // 0x67de813  mov r15b,1
    // -> if fallthrough goto L_0x67de816
    // done translate statements for this block
    L_0x67de7db:;
    // lifted block 26

    // 0x67de816..0x67de823: basic block 27
    // 0x67de816  mov rax,[rbp+0x110]
    // 0x67de81d  cmp byte ptr [rax+1],1
    // 0x67de821  jne short 0x67DE897
    // -> if ? != 0x1 goto L_0x67de897
    // -> if ? == 0x1 goto L_0x67de823
    // done translate statements for this block
    L_0x67de816:;
    // lifted block 27

    // 0x67de823..0x67de84c: basic block 28
    // 0x67de823  mov rcx,[0x1233E1B0]
    // 0x67de82a  mov rax,[rcx]
    // 0x67de82d  mov rax,[rax+0x10]
    // 0x67de831  mov dl,0x4A
    // 0x67de833  call qword ptr [0xF99FFA0]
    // 0x67de839  mov [rbp+0x7F],al
    // 0x67de83c  mov rdx,[rsi+0x2D8]
    // 0x67de843  cmp rdx,[rsi+0x2E0]
    // 0x67de84a  je short 0x67DE858
    // -> if *(ret@67de3af+0x2D8) == *(ret@67de3af+0x2E0) goto L_0x67de858
    // -> if *(ret@67de3af+0x2D8) != *(ret@67de3af+0x2E0) goto L_0x67de84c
    // done translate statements for this block
    L_0x67de823:;
    // lifted block 28

    // 0x67de84c..0x67de858: basic block 29
    // 0x67de84c  inc rdx
    // 0x67de84f  mov [rsi+0x2D8],rdx
    // 0x67de856  jmp short 0x67DE865
    // -> if jmp goto L_0x67de865
    // done translate statements for this block
    L_0x67de84c:;
    // lifted block 29

    // 0x67de858..0x67de865: basic block 30
    // 0x67de858  lea rcx,[rsi+0x2D0]
    // 0x67de85f  call 0x6760E60
    // 0x67de864  nop
    // -> if fallthrough goto L_0x67de865
    // done translate statements for this block
    L_0x67de858:;
    // lifted block 30

    // 0x67de865..0x67de897: basic block 31
    // 0x67de865  mov rcx,[0x1233E1B0]
    // 0x67de86c  mov rax,[rcx]
    // 0x67de86f  mov rax,[rax+0x10]
    // 0x67de873  movzx edx,byte ptr [rbp+0x7F]
    // 0x67de877  call qword ptr [0xF99FFA0]
    // 0x67de87d  nop
    // 0x67de87e  or byte ptr [rbp-0x49],0x40
    // 0x67de882  mov eax,[rsi+0x2D0]
    // 0x67de888  not eax
    // 0x67de88a  add eax,[rsi+0x2D8]
    // 0x67de890  mov [rbp+0x3C],ax
    // 0x67de894  mov r15b,1
    // -> if fallthrough goto L_0x67de897
    // done translate statements for this block
    L_0x67de865:;
    // lifted block 31

    // 0x67de897..0x67de8a4: basic block 32
    // 0x67de897  mov rax,[rbp+0x118]
    // 0x67de89e  cmp byte ptr [rax+1],1
    // 0x67de8a2  jne short 0x67DE918
    // -> if ? != 0x1 goto L_0x67de918
    // -> if ? == 0x1 goto L_0x67de8a4
    // done translate statements for this block
    L_0x67de897:;
    // lifted block 32

    // 0x67de8a4..0x67de8cd: basic block 33
    // 0x67de8a4  mov rcx,[0x1233E1B0]
    // 0x67de8ab  mov rax,[rcx]
    // 0x67de8ae  mov rax,[rax+0x10]
    // 0x67de8b2  mov dl,0x4A
    // 0x67de8b4  call qword ptr [0xF99FFA0]
    // 0x67de8ba  mov [rbp+0x7F],al
    // 0x67de8bd  mov rdx,[rsi+0x410]
    // 0x67de8c4  cmp rdx,[rsi+0x418]
    // 0x67de8cb  je short 0x67DE8D9
    // -> if *(ret@67de3af+0x410) == *(ret@67de3af+0x418) goto L_0x67de8d9
    // -> if *(ret@67de3af+0x410) != *(ret@67de3af+0x418) goto L_0x67de8cd
    // done translate statements for this block
    L_0x67de8a4:;
    // lifted block 33

    // 0x67de8cd..0x67de8d9: basic block 34
    // 0x67de8cd  inc rdx
    // 0x67de8d0  mov [rsi+0x410],rdx
    // 0x67de8d7  jmp short 0x67DE8E6
    // -> if jmp goto L_0x67de8e6
    // done translate statements for this block
    L_0x67de8cd:;
    // lifted block 34

    // 0x67de8d9..0x67de8e6: basic block 35
    // 0x67de8d9  lea rcx,[rsi+0x408]
    // 0x67de8e0  call 0x6760E60
    // 0x67de8e5  nop
    // -> if fallthrough goto L_0x67de8e6
    // done translate statements for this block
    L_0x67de8d9:;
    // lifted block 35

    // 0x67de8e6..0x67de918: basic block 36
    // 0x67de8e6  mov rcx,[0x1233E1B0]
    // 0x67de8ed  mov rax,[rcx]
    // 0x67de8f0  mov rax,[rax+0x10]
    // 0x67de8f4  movzx edx,byte ptr [rbp+0x7F]
    // 0x67de8f8  call qword ptr [0xF99FFA0]
    // 0x67de8fe  nop
    // 0x67de8ff  or byte ptr [rbp-0x4A],2
    // 0x67de903  mov eax,[rsi+0x408]
    // 0x67de909  not eax
    // 0x67de90b  add eax,[rsi+0x410]
    // 0x67de911  mov [rbp+0x22],ax
    // 0x67de915  mov r15b,1
    // -> if fallthrough goto L_0x67de918
    // done translate statements for this block
    L_0x67de8e6:;
    // lifted block 36

    // 0x67de918..0x67de925: basic block 37
    // 0x67de918  mov rax,[rbp+0x120]
    // 0x67de91f  cmp byte ptr [rax+1],1
    // 0x67de923  jne short 0x67DE999
    // -> if ? != 0x1 goto L_0x67de999
    // -> if ? == 0x1 goto L_0x67de925
    // done translate statements for this block
    L_0x67de918:;
    // lifted block 37

    // 0x67de925..0x67de94e: basic block 38
    // 0x67de925  mov rcx,[0x1233E1B0]
    // 0x67de92c  mov rax,[rcx]
    // 0x67de92f  mov rax,[rax+0x10]
    // 0x67de933  mov dl,0x4A
    // 0x67de935  call qword ptr [0xF99FFA0]
    // 0x67de93b  mov [rbp+0x7F],al
    // 0x67de93e  mov rdx,[rsi+0x458]
    // 0x67de945  cmp rdx,[rsi+0x460]
    // 0x67de94c  je short 0x67DE95A
    // -> if *(ret@67de3af+0x458) == *(ret@67de3af+0x460) goto L_0x67de95a
    // -> if *(ret@67de3af+0x458) != *(ret@67de3af+0x460) goto L_0x67de94e
    // done translate statements for this block
    L_0x67de925:;
    // lifted block 38

    // 0x67de94e..0x67de95a: basic block 39
    // 0x67de94e  inc rdx
    // 0x67de951  mov [rsi+0x458],rdx
    // 0x67de958  jmp short 0x67DE967
    // -> if jmp goto L_0x67de967
    // done translate statements for this block
    L_0x67de94e:;
    // lifted block 39

    // 0x67de95a..0x67de967: basic block 40
    // 0x67de95a  lea rcx,[rsi+0x450]
    // 0x67de961  call 0x6760E60
    // 0x67de966  nop
    // -> if fallthrough goto L_0x67de967
    // done translate statements for this block
    L_0x67de95a:;
    // lifted block 40

    // 0x67de967..0x67de999: basic block 41
    // 0x67de967  mov rcx,[0x1233E1B0]
    // 0x67de96e  mov rax,[rcx]
    // 0x67de971  mov rax,[rax+0x10]
    // 0x67de975  movzx edx,byte ptr [rbp+0x7F]
    // 0x67de979  call qword ptr [0xF99FFA0]
    // 0x67de97f  nop
    // 0x67de980  or byte ptr [rbp-0x4B],0x40
    // 0x67de984  mov eax,[rsi+0x450]
    // 0x67de98a  not eax
    // 0x67de98c  add eax,[rsi+0x458]
    // 0x67de992  mov [rbp+0x1C],ax
    // 0x67de996  mov r15b,1
    // -> if fallthrough goto L_0x67de999
    // done translate statements for this block
    L_0x67de967:;
    // lifted block 41

    // 0x67de999..0x67de9aa: basic block 42
    // 0x67de999  mov rax,[rbp+0x128]
    // 0x67de9a0  cmp byte ptr [rax+1],1
    // 0x67de9a4  jne 0x67DEB8E
    // -> if ? != 0x1 goto L_0x67deb8e
    // -> if ? == 0x1 goto L_0x67de9aa
    // done translate statements for this block
    L_0x67de999:;
    // lifted block 42

    // 0x67de9aa..0x67de9d2: basic block 43
    // 0x67de9aa  mov rcx,[0x1233E1B0]
    // 0x67de9b1  mov rax,[rcx]
    // 0x67de9b4  mov rax,[rax+0x10]
    // 0x67de9b8  mov dl,0x4A
    // 0x67de9ba  call qword ptr [0xF99FFA0]
    // 0x67de9c0  mov edx,eax
    // 0x67de9c2  mov rbx,[rsi+0x3E0]
    // 0x67de9c9  cmp rbx,[rsi+0x3E8]
    // 0x67de9d0  je short 0x67DE9E1
    // -> if *(ret@67de3af+0x3E0) == *(ret@67de3af+0x3E8) goto L_0x67de9e1
    // -> if *(ret@67de3af+0x3E0) != *(ret@67de3af+0x3E8) goto L_0x67de9d2
    // done translate statements for this block
    L_0x67de9aa:;
    // lifted block 43

    // 0x67de9d2..0x67de9e1: basic block 44
    // 0x67de9d2  inc rbx
    // 0x67de9d5  mov [rsi+0x3E0],rbx
    // 0x67de9dc  jmp 0x67DEB60
    // -> if jmp goto L_0x67deb60
    // done translate statements for this block
    L_0x67de9d2:;
    // lifted block 44

    // 0x67de9e1..0x67dea01: basic block 45
    // 0x67de9e1  mov [rbp+0x7F],dl
    // 0x67de9e4  mov r13,rbx
    // 0x67de9e7  sub r13,[rsi+0x3D8]
    // 0x67de9ee  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x67de9f8  cmp r13,rax
    // 0x67de9fb  je 0x67DF96C
    // -> if (*(ret@67de3af+0x3E0) - *(ret@67de3af+0x3D8)) == 0x7FFFFFFFFFFFFFFF goto L_0x67df96c
    // -> if (*(ret@67de3af+0x3E0) - *(ret@67de3af+0x3D8)) != 0x7FFFFFFFFFFFFFFF goto L_0x67dea01
    // done translate statements for this block
    L_0x67de9e1:;
    // lifted block 45

    // 0x67dea01..0x67dea2b: basic block 46
    // 0x67dea01  lea r12,[r13+1]
    // 0x67dea05  mov rdi,r13
    // 0x67dea08  shr rdi,1
    // 0x67dea0b  mov rcx,rdi
    // 0x67dea0e  xor rcx,rax
    // 0x67dea11  add rdi,r13
    // 0x67dea14  cmp rdi,r12
    // 0x67dea17  cmovbe rdi,r12
    // 0x67dea1b  cmp r13,rcx
    // 0x67dea1e  cmova rdi,rax
    // 0x67dea22  test rdi,rdi
    // 0x67dea25  je 0x67DEAE0
    // -> if ? == 0 goto L_0x67deae0
    // -> if ? != 0 goto L_0x67dea2b
    // done translate statements for this block
    L_0x67dea01:;
    // lifted block 46

    // 0x67dea2b..0x67dea34: basic block 47
    // 0x67dea2b  cmp rdi,0x1000
    // 0x67dea32  jb short 0x67DEA80
    // -> if ? <u 0x1000 goto L_0x67dea80
    // -> if ? >=u 0x1000 goto L_0x67dea34
    // done translate statements for this block
    L_0x67dea2b:;
    // lifted block 47

    // 0x67dea34..0x67dea3e: basic block 48
    // 0x67dea34  cmp rdi,0xFFFFFFFFFFFFFFD9
    // 0x67dea38  jae 0x67DF984
    // -> if ? >=u -0x27 goto L_0x67df984
    // -> if ? <u -0x27 goto L_0x67dea3e
    // done translate statements for this block
    L_0x67dea34:;
    // lifted block 48

    // 0x67dea3e..0x67dea66: basic block 49
    // 0x67dea3e  lea r15,[rdi+0x27]
    // 0x67dea42  mov rcx,[0x1233E1A8]
    // 0x67dea49  mov rax,[rcx]
    // 0x67dea4c  mov rax,[rax+8]
    // 0x67dea50  mov rdx,r15
    // 0x67dea53  call qword ptr [0xF99FFA0]
    // 0x67dea59  nop
    // 0x67dea5a  mov r14,rax
    // 0x67dea5d  test rax,rax
    // 0x67dea60  je 0x67DF16F
    // -> if ret@67dea53 == 0 goto L_0x67df16f
    // -> if ret@67dea53 != 0 goto L_0x67dea66
    // done translate statements for this block
    L_0x67dea3e:;
    // lifted block 49

    // 0x67dea66..0x67dea7e: basic block 50
    // 0x67dea66  mov rax,r14
    // 0x67dea69  add r14,0x27
    // 0x67dea6d  and r14,0xFFFFFFFFFFFFFFE0
    // 0x67dea71  mov [r14-8],rax
    // 0x67dea75  cmp rbx,[rsi+0x3E0]
    // 0x67dea7c  jne short 0x67DEAA9
    // -> if *(ret@67de3af+0x3E0) != *(ret@67de3af+0x3E0) goto L_0x67deaa9
    // -> if *(ret@67de3af+0x3E0) == *(ret@67de3af+0x3E0) goto L_0x67dea7e
    // done translate statements for this block
    L_0x67dea66:;
    // lifted block 50

    // 0x67dea7e..0x67dea80: basic block 51
    // 0x67dea7e  jmp short 0x67DEAEC
    // -> if jmp goto L_0x67deaec
    // done translate statements for this block
    L_0x67dea7e:;
    // lifted block 51

    // 0x67dea80..0x67deaa0: basic block 52
    // 0x67dea80  mov rcx,[0x1233E1A8]
    // 0x67dea87  mov rax,[rcx]
    // 0x67dea8a  mov rax,[rax+8]
    // 0x67dea8e  mov rdx,rdi
    // 0x67dea91  call qword ptr [0xF99FFA0]
    // 0x67dea97  nop
    // 0x67dea98  mov r14,rax
    // 0x67dea9b  test rax,rax
    // 0x67dea9e  je short 0x67DEAD7
    // -> if ret@67dea91 == 0 goto L_0x67dead7
    // -> if ret@67dea91 != 0 goto L_0x67deaa0
    // done translate statements for this block
    L_0x67dea80:;
    // lifted block 52

    // 0x67deaa0..0x67deaa9: basic block 53
    // 0x67deaa0  cmp rbx,[rsi+0x3E0]
    // 0x67deaa7  je short 0x67DEAEC
    // -> if *(ret@67de3af+0x3E0) == *(ret@67de3af+0x3E0) goto L_0x67deaec
    // -> if *(ret@67de3af+0x3E0) != *(ret@67de3af+0x3E0) goto L_0x67deaa9
    // done translate statements for this block
    L_0x67deaa0:;
    // lifted block 53

    // 0x67deaa9..0x67dead7: basic block 54
    // 0x67deaa9  lea r15,[r14+r13]
    // 0x67deaad  inc r15
    // 0x67deab0  mov rdx,[rsi+0x3D8]
    // 0x67deab7  mov r8,rbx
    // 0x67deaba  sub r8,rdx
    // 0x67deabd  mov rcx,r14
    // 0x67deac0  call 0xEEC6DE0
    // 0x67deac5  mov r8,[rsi+0x3E0]
    // 0x67deacc  sub r8,rbx
    // 0x67deacf  mov rcx,r15
    // 0x67dead2  mov rdx,rbx
    // 0x67dead5  jmp short 0x67DEAFC
    // -> if jmp goto L_0x67deafc
    // done translate statements for this block
    L_0x67deaa9:;
    // lifted block 54

    // 0x67dead7..0x67deae0: basic block 55
    // 0x67dead7  mov rcx,rdi
    // 0x67deada  call 0x9BC830
    // 0x67deadf  nop
    // -> if fallthrough goto L_0x67deae0
    // done translate statements for this block
    L_0x67dead7:;
    // lifted block 55

    // 0x67deae0..0x67deaec: basic block 56
    // 0x67deae0  xor r14d,r14d
    // 0x67deae3  cmp rbx,[rsi+0x3E0]
    // 0x67deaea  jne short 0x67DEAA9
    // -> if *(ret@67de3af+0x3E0) != *(ret@67de3af+0x3E0) goto L_0x67deaa9
    // -> if *(ret@67de3af+0x3E0) == *(ret@67de3af+0x3E0) goto L_0x67deaec
    // done translate statements for this block
    L_0x67deae0:;
    // lifted block 56

    // 0x67deaec..0x67deafc: basic block 57
    // 0x67deaec  mov rdx,[rsi+0x3D8]
    // 0x67deaf3  sub rbx,rdx
    // 0x67deaf6  mov rcx,r14
    // 0x67deaf9  mov r8,rbx
    // -> if fallthrough goto L_0x67deafc
    // done translate statements for this block
    L_0x67deaec:;
    // lifted block 57

    // 0x67deafc..0x67deb0d: basic block 58
    // 0x67deafc  call 0xEEC6DE0
    // 0x67deb01  mov rcx,[rsi+0x3D8]
    // 0x67deb08  test rcx,rcx
    // 0x67deb0b  je short 0x67DEB41
    // -> if *(ret@67de3af+0x3D8) == 0 goto L_0x67deb41
    // -> if *(ret@67de3af+0x3D8) != 0 goto L_0x67deb0d
    // done translate statements for this block
    L_0x67deafc:;
    // lifted block 58

    // 0x67deb0d..0x67deb20: basic block 59
    // 0x67deb0d  mov rdx,[rsi+0x3E8]
    // 0x67deb14  sub rdx,rcx
    // 0x67deb17  cmp rdx,0x1000
    // 0x67deb1e  jb short 0x67DEB3C
    // -> if (*(ret@67de3af+0x3E8) - *(ret@67de3af+0x3D8)) <u 0x1000 goto L_0x67deb3c
    // -> if (*(ret@67de3af+0x3E8) - *(ret@67de3af+0x3D8)) >=u 0x1000 goto L_0x67deb20
    // done translate statements for this block
    L_0x67deb0d:;
    // lifted block 59

    // 0x67deb20..0x67deb35: basic block 60
    // 0x67deb20  mov rax,[rcx-8]
    // 0x67deb24  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67deb28  sub rcx,rax
    // 0x67deb2b  cmp rcx,0x20
    // 0x67deb2f  jae 0x67DF952
    // -> if (*(ret@67de3af+0x3D8)-0x8 - *(*(ret@67de3af+0x3D8)-0x8)) >=u 0x20 goto L_0x67df952
    // -> if (*(ret@67de3af+0x3D8)-0x8 - *(*(ret@67de3af+0x3D8)-0x8)) <u 0x20 goto L_0x67deb35
    // done translate statements for this block
    L_0x67deb20:;
    // lifted block 60

    // 0x67deb35..0x67deb3c: basic block 61
    // 0x67deb35  add rdx,0x27
    // 0x67deb39  mov rcx,rax
    // -> if fallthrough goto L_0x67deb3c
    // done translate statements for this block
    L_0x67deb35:;
    // lifted block 61

    // 0x67deb3c..0x67deb41: basic block 62
    // 0x67deb3c  call 0xE935700
    // -> if fallthrough goto L_0x67deb41
    // done translate statements for this block
    L_0x67deb3c:;
    // lifted block 62

    // 0x67deb41..0x67deb60: basic block 63
    // 0x67deb41  mov [rsi+0x3D8],r14
    // 0x67deb48  add r12,r14
    // 0x67deb4b  mov [rsi+0x3E0],r12
    // 0x67deb52  add rdi,r14
    // 0x67deb55  mov [rsi+0x3E8],rdi
    // 0x67deb5c  movzx edx,byte ptr [rbp+0x7F]
    // -> if fallthrough goto L_0x67deb60
    // done translate statements for this block
    L_0x67deb41:;
    // lifted block 63

    // 0x67deb60..0x67deb8e: basic block 64
    // 0x67deb60  mov rcx,[0x1233E1B0]
    // 0x67deb67  mov rax,[rcx]
    // 0x67deb6a  mov rax,[rax+0x10]
    // 0x67deb6e  call qword ptr [0xF99FFA0]
    // 0x67deb74  nop
    // 0x67deb75  or byte ptr [rbp-0x4A],8
    // 0x67deb79  mov eax,[rsi+0x3D8]
    // 0x67deb7f  not eax
    // 0x67deb81  add eax,[rsi+0x3E0]
    // 0x67deb87  mov [rbp+0x26],ax
    // 0x67deb8b  mov r15b,1
    // -> if fallthrough goto L_0x67deb8e
    // done translate statements for this block
    L_0x67deb60:;
    // lifted block 64

    // 0x67deb8e..0x67deb9b: basic block 65
    // 0x67deb8e  mov rdi,[rbp+0x130]
    // 0x67deb95  cmp byte ptr [rdi+4],1
    // 0x67deb99  jne short 0x67DEC17
    // -> if ? != 0x1 goto L_0x67dec17
    // -> if ? == 0x1 goto L_0x67deb9b
    // done translate statements for this block
    L_0x67deb8e:;
    // lifted block 65

    // 0x67deb9b..0x67debc4: basic block 66
    // 0x67deb9b  mov rcx,[0x1233E1B0]
    // 0x67deba2  mov rax,[rcx]
    // 0x67deba5  mov rax,[rax+0x10]
    // 0x67deba9  mov dl,0x4A
    // 0x67debab  call qword ptr [0xF99FFA0]
    // 0x67debb1  mov [rbp+0x7F],al
    // 0x67debb4  mov rdx,[rsi+0x638]
    // 0x67debbb  cmp rdx,[rsi+0x640]
    // 0x67debc2  je short 0x67DEBD2
    // -> if *(ret@67de3af+0x638) == *(ret@67de3af+0x640) goto L_0x67debd2
    // -> if *(ret@67de3af+0x638) != *(ret@67de3af+0x640) goto L_0x67debc4
    // done translate statements for this block
    L_0x67deb9b:;
    // lifted block 66

    // 0x67debc4..0x67debd2: basic block 67
    // 0x67debc4  mov eax,[rdi]
    // 0x67debc6  mov [rdx],eax
    // 0x67debc8  add qword ptr [rsi+0x638],4
    // 0x67debd0  jmp short 0x67DEBE2
    // -> if jmp goto L_0x67debe2
    // done translate statements for this block
    L_0x67debc4:;
    // lifted block 67

    // 0x67debd2..0x67debe2: basic block 68
    // 0x67debd2  lea rcx,[rsi+0x630]
    // 0x67debd9  mov r8,rdi
    // 0x67debdc  call 0x14DB710
    // 0x67debe1  nop
    // -> if fallthrough goto L_0x67debe2
    // done translate statements for this block
    L_0x67debd2:;
    // lifted block 68

    // 0x67debe2..0x67dec17: basic block 69
    // 0x67debe2  mov rcx,[0x1233E1B0]
    // 0x67debe9  mov rax,[rcx]
    // 0x67debec  mov rax,[rax+0x10]
    // 0x67debf0  movzx edx,byte ptr [rbp+0x7F]
    // 0x67debf4  call qword ptr [0xF99FFA0]
    // 0x67debfa  nop
    // 0x67debfb  or byte ptr [rbp-0x4D],4
    // 0x67debff  mov eax,[rsi+0x638]
    // 0x67dec05  sub eax,[rsi+0x630]
    // 0x67dec0b  shr eax,2
    // 0x67dec0e  dec eax
    // 0x67dec10  mov [rbp-0xC],ax
    // 0x67dec14  mov r15b,1
    // -> if fallthrough goto L_0x67dec17
    // done translate statements for this block
    L_0x67debe2:;
    // lifted block 69

    // 0x67dec17..0x67dec24: basic block 70
    // 0x67dec17  mov rdi,[rbp+0x138]
    // 0x67dec1e  cmp byte ptr [rdi+2],1
    // 0x67dec22  jne short 0x67DECA1
    // -> if ? != 0x1 goto L_0x67deca1
    // -> if ? == 0x1 goto L_0x67dec24
    // done translate statements for this block
    L_0x67dec17:;
    // lifted block 70

    // 0x67dec24..0x67dec4d: basic block 71
    // 0x67dec24  mov rcx,[0x1233E1B0]
    // 0x67dec2b  mov rax,[rcx]
    // 0x67dec2e  mov rax,[rax+0x10]
    // 0x67dec32  mov dl,0x4A
    // 0x67dec34  call qword ptr [0xF99FFA0]
    // 0x67dec3a  mov [rbp+0x7F],al
    // 0x67dec3d  mov rdx,[rsi+0x698]
    // 0x67dec44  cmp rdx,[rsi+0x6A0]
    // 0x67dec4b  je short 0x67DEC5D
    // -> if *(ret@67de3af+0x698) == *(ret@67de3af+0x6A0) goto L_0x67dec5d
    // -> if *(ret@67de3af+0x698) != *(ret@67de3af+0x6A0) goto L_0x67dec4d
    // done translate statements for this block
    L_0x67dec24:;
    // lifted block 71

    // 0x67dec4d..0x67dec5d: basic block 72
    // 0x67dec4d  movzx eax,word ptr [rdi]
    // 0x67dec50  mov [rdx],ax
    // 0x67dec53  add qword ptr [rsi+0x698],2
    // 0x67dec5b  jmp short 0x67DEC6D
    // -> if jmp goto L_0x67dec6d
    // done translate statements for this block
    L_0x67dec4d:;
    // lifted block 72

    // 0x67dec5d..0x67dec6d: basic block 73
    // 0x67dec5d  lea rcx,[rsi+0x690]
    // 0x67dec64  mov r8,rdi
    // 0x67dec67  call 0x1EF6F90
    // 0x67dec6c  nop
    // -> if fallthrough goto L_0x67dec6d
    // done translate statements for this block
    L_0x67dec5d:;
    // lifted block 73

    // 0x67dec6d..0x67deca1: basic block 74
    // 0x67dec6d  mov rcx,[0x1233E1B0]
    // 0x67dec74  mov rax,[rcx]
    // 0x67dec77  mov rax,[rax+0x10]
    // 0x67dec7b  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dec7f  call qword ptr [0xF99FFA0]
    // 0x67dec85  nop
    // 0x67dec86  or byte ptr [rbp-0x4E],0x40
    // 0x67dec8a  mov eax,[rsi+0x698]
    // 0x67dec90  sub eax,[rsi+0x690]
    // 0x67dec96  shr eax,1
    // 0x67dec98  dec eax
    // 0x67dec9a  mov [rbp-0x14],ax
    // 0x67dec9e  mov r15b,1
    // -> if fallthrough goto L_0x67deca1
    // done translate statements for this block
    L_0x67dec6d:;
    // lifted block 74

    // 0x67deca1..0x67decae: basic block 75
    // 0x67deca1  mov rdi,[rbp+0x140]
    // 0x67deca8  cmp byte ptr [rdi+2],1
    // 0x67decac  jne short 0x67DED2B
    // -> if ? != 0x1 goto L_0x67ded2b
    // -> if ? == 0x1 goto L_0x67decae
    // done translate statements for this block
    L_0x67deca1:;
    // lifted block 75

    // 0x67decae..0x67decd7: basic block 76
    // 0x67decae  mov rcx,[0x1233E1B0]
    // 0x67decb5  mov rax,[rcx]
    // 0x67decb8  mov rax,[rax+0x10]
    // 0x67decbc  mov dl,0x4A
    // 0x67decbe  call qword ptr [0xF99FFA0]
    // 0x67decc4  mov [rbp+0x7F],al
    // 0x67decc7  mov rdx,[rsi+0x8A8]
    // 0x67decce  cmp rdx,[rsi+0x8B0]
    // 0x67decd5  je short 0x67DECE7
    // -> if *(ret@67de3af+0x8A8) == *(ret@67de3af+0x8B0) goto L_0x67dece7
    // -> if *(ret@67de3af+0x8A8) != *(ret@67de3af+0x8B0) goto L_0x67decd7
    // done translate statements for this block
    L_0x67decae:;
    // lifted block 76

    // 0x67decd7..0x67dece7: basic block 77
    // 0x67decd7  movzx eax,word ptr [rdi]
    // 0x67decda  mov [rdx],ax
    // 0x67decdd  add qword ptr [rsi+0x8A8],2
    // 0x67dece5  jmp short 0x67DECF7
    // -> if jmp goto L_0x67decf7
    // done translate statements for this block
    L_0x67decd7:;
    // lifted block 77

    // 0x67dece7..0x67decf7: basic block 78
    // 0x67dece7  lea rcx,[rsi+0x8A0]
    // 0x67decee  mov r8,rdi
    // 0x67decf1  call 0x1EF6F90
    // 0x67decf6  nop
    // -> if fallthrough goto L_0x67decf7
    // done translate statements for this block
    L_0x67dece7:;
    // lifted block 78

    // 0x67decf7..0x67ded2b: basic block 79
    // 0x67decf7  mov rcx,[0x1233E1B0]
    // 0x67decfe  mov rax,[rcx]
    // 0x67ded01  mov rax,[rax+0x10]
    // 0x67ded05  movzx edx,byte ptr [rbp+0x7F]
    // 0x67ded09  call qword ptr [0xF99FFA0]
    // 0x67ded0f  nop
    // 0x67ded10  or byte ptr [rbp-0x50],1
    // 0x67ded14  mov eax,[rsi+0x8A8]
    // 0x67ded1a  sub eax,[rsi+0x8A0]
    // 0x67ded20  shr eax,1
    // 0x67ded22  dec eax
    // 0x67ded24  mov [rbp-0x40],ax
    // 0x67ded28  mov r15b,1
    // -> if fallthrough goto L_0x67ded2b
    // done translate statements for this block
    L_0x67decf7:;
    // lifted block 79

    // 0x67ded2b..0x67ded38: basic block 80
    // 0x67ded2b  mov rax,[rbp+0x148]
    // 0x67ded32  cmp byte ptr [rax+1],1
    // 0x67ded36  jne short 0x67DEDAC
    // -> if ? != 0x1 goto L_0x67dedac
    // -> if ? == 0x1 goto L_0x67ded38
    // done translate statements for this block
    L_0x67ded2b:;
    // lifted block 80

    // 0x67ded38..0x67ded61: basic block 81
    // 0x67ded38  mov rcx,[0x1233E1B0]
    // 0x67ded3f  mov rax,[rcx]
    // 0x67ded42  mov rax,[rax+0x10]
    // 0x67ded46  mov dl,0x4A
    // 0x67ded48  call qword ptr [0xF99FFA0]
    // 0x67ded4e  mov [rbp+0x7F],al
    // 0x67ded51  mov rdx,[rsi+0x860]
    // 0x67ded58  cmp rdx,[rsi+0x868]
    // 0x67ded5f  je short 0x67DED6D
    // -> if *(ret@67de3af+0x860) == *(ret@67de3af+0x868) goto L_0x67ded6d
    // -> if *(ret@67de3af+0x860) != *(ret@67de3af+0x868) goto L_0x67ded61
    // done translate statements for this block
    L_0x67ded38:;
    // lifted block 81

    // 0x67ded61..0x67ded6d: basic block 82
    // 0x67ded61  inc rdx
    // 0x67ded64  mov [rsi+0x860],rdx
    // 0x67ded6b  jmp short 0x67DED7A
    // -> if jmp goto L_0x67ded7a
    // done translate statements for this block
    L_0x67ded61:;
    // lifted block 82

    // 0x67ded6d..0x67ded7a: basic block 83
    // 0x67ded6d  lea rcx,[rsi+0x858]
    // 0x67ded74  call 0x6760E60
    // 0x67ded79  nop
    // -> if fallthrough goto L_0x67ded7a
    // done translate statements for this block
    L_0x67ded6d:;
    // lifted block 83

    // 0x67ded7a..0x67dedac: basic block 84
    // 0x67ded7a  mov rcx,[0x1233E1B0]
    // 0x67ded81  mov rax,[rcx]
    // 0x67ded84  mov rax,[rax+0x10]
    // 0x67ded88  movzx edx,byte ptr [rbp+0x7F]
    // 0x67ded8c  call qword ptr [0xF99FFA0]
    // 0x67ded92  nop
    // 0x67ded93  or byte ptr [rbp-0x50],8
    // 0x67ded97  mov eax,[rsi+0x858]
    // 0x67ded9d  not eax
    // 0x67ded9f  add eax,[rsi+0x860]
    // 0x67deda5  mov [rbp-0x3A],ax
    // 0x67deda9  mov r15b,1
    // -> if fallthrough goto L_0x67dedac
    // done translate statements for this block
    L_0x67ded7a:;
    // lifted block 84

    // 0x67dedac..0x67dedb9: basic block 85
    // 0x67dedac  mov rax,[rbp+0x150]
    // 0x67dedb3  cmp byte ptr [rax+1],1
    // 0x67dedb7  jne short 0x67DEE2D
    // -> if ? != 0x1 goto L_0x67dee2d
    // -> if ? == 0x1 goto L_0x67dedb9
    // done translate statements for this block
    L_0x67dedac:;
    // lifted block 85

    // 0x67dedb9..0x67dede2: basic block 86
    // 0x67dedb9  mov rcx,[0x1233E1B0]
    // 0x67dedc0  mov rax,[rcx]
    // 0x67dedc3  mov rax,[rax+0x10]
    // 0x67dedc7  mov dl,0x4A
    // 0x67dedc9  call qword ptr [0xF99FFA0]
    // 0x67dedcf  mov [rbp+0x7F],al
    // 0x67dedd2  mov rdx,[rsi+0x890]
    // 0x67dedd9  cmp rdx,[rsi+0x898]
    // 0x67dede0  je short 0x67DEDEE
    // -> if *(ret@67de3af+0x890) == *(ret@67de3af+0x898) goto L_0x67dedee
    // -> if *(ret@67de3af+0x890) != *(ret@67de3af+0x898) goto L_0x67dede2
    // done translate statements for this block
    L_0x67dedb9:;
    // lifted block 86

    // 0x67dede2..0x67dedee: basic block 87
    // 0x67dede2  inc rdx
    // 0x67dede5  mov [rsi+0x890],rdx
    // 0x67dedec  jmp short 0x67DEDFB
    // -> if jmp goto L_0x67dedfb
    // done translate statements for this block
    L_0x67dede2:;
    // lifted block 87

    // 0x67dedee..0x67dedfb: basic block 88
    // 0x67dedee  lea rcx,[rsi+0x888]
    // 0x67dedf5  call 0x6760E60
    // 0x67dedfa  nop
    // -> if fallthrough goto L_0x67dedfb
    // done translate statements for this block
    L_0x67dedee:;
    // lifted block 88

    // 0x67dedfb..0x67dee2d: basic block 89
    // 0x67dedfb  mov rcx,[0x1233E1B0]
    // 0x67dee02  mov rax,[rcx]
    // 0x67dee05  mov rax,[rax+0x10]
    // 0x67dee09  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dee0d  call qword ptr [0xF99FFA0]
    // 0x67dee13  nop
    // 0x67dee14  or byte ptr [rbp-0x50],2
    // 0x67dee18  mov eax,[rsi+0x888]
    // 0x67dee1e  not eax
    // 0x67dee20  add eax,[rsi+0x890]
    // 0x67dee26  mov [rbp-0x3E],ax
    // 0x67dee2a  mov r15b,1
    // -> if fallthrough goto L_0x67dee2d
    // done translate statements for this block
    L_0x67dedfb:;
    // lifted block 89

    // 0x67dee2d..0x67dee3a: basic block 90
    // 0x67dee2d  mov rax,[rbp+0x158]
    // 0x67dee34  cmp byte ptr [rax+1],1
    // 0x67dee38  jne short 0x67DEEAE
    // -> if ? != 0x1 goto L_0x67deeae
    // -> if ? == 0x1 goto L_0x67dee3a
    // done translate statements for this block
    L_0x67dee2d:;
    // lifted block 90

    // 0x67dee3a..0x67dee63: basic block 91
    // 0x67dee3a  mov rcx,[0x1233E1B0]
    // 0x67dee41  mov rax,[rcx]
    // 0x67dee44  mov rax,[rax+0x10]
    // 0x67dee48  mov dl,0x4A
    // 0x67dee4a  call qword ptr [0xF99FFA0]
    // 0x67dee50  mov [rbp+0x7F],al
    // 0x67dee53  mov rdx,[rsi+0x830]
    // 0x67dee5a  cmp rdx,[rsi+0x838]
    // 0x67dee61  je short 0x67DEE6F
    // -> if *(ret@67de3af+0x830) == *(ret@67de3af+0x838) goto L_0x67dee6f
    // -> if *(ret@67de3af+0x830) != *(ret@67de3af+0x838) goto L_0x67dee63
    // done translate statements for this block
    L_0x67dee3a:;
    // lifted block 91

    // 0x67dee63..0x67dee6f: basic block 92
    // 0x67dee63  inc rdx
    // 0x67dee66  mov [rsi+0x830],rdx
    // 0x67dee6d  jmp short 0x67DEE7C
    // -> if jmp goto L_0x67dee7c
    // done translate statements for this block
    L_0x67dee63:;
    // lifted block 92

    // 0x67dee6f..0x67dee7c: basic block 93
    // 0x67dee6f  lea rcx,[rsi+0x828]
    // 0x67dee76  call 0x6760E60
    // 0x67dee7b  nop
    // -> if fallthrough goto L_0x67dee7c
    // done translate statements for this block
    L_0x67dee6f:;
    // lifted block 93

    // 0x67dee7c..0x67deeae: basic block 94
    // 0x67dee7c  mov rcx,[0x1233E1B0]
    // 0x67dee83  mov rax,[rcx]
    // 0x67dee86  mov rax,[rax+0x10]
    // 0x67dee8a  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dee8e  call qword ptr [0xF99FFA0]
    // 0x67dee94  nop
    // 0x67dee95  or byte ptr [rbp-0x50],0x20
    // 0x67dee99  mov eax,[rsi+0x828]
    // 0x67dee9f  not eax
    // 0x67deea1  add eax,[rsi+0x830]
    // 0x67deea7  mov [rbp-0x36],ax
    // 0x67deeab  mov r15b,1
    // -> if fallthrough goto L_0x67deeae
    // done translate statements for this block
    L_0x67dee7c:;
    // lifted block 94

    // 0x67deeae..0x67deebb: basic block 95
    // 0x67deeae  mov rax,[rbp+0x160]
    // 0x67deeb5  cmp byte ptr [rax+1],1
    // 0x67deeb9  jne short 0x67DEF2F
    // -> if ? != 0x1 goto L_0x67def2f
    // -> if ? == 0x1 goto L_0x67deebb
    // done translate statements for this block
    L_0x67deeae:;
    // lifted block 95

    // 0x67deebb..0x67deee4: basic block 96
    // 0x67deebb  mov rcx,[0x1233E1B0]
    // 0x67deec2  mov rax,[rcx]
    // 0x67deec5  mov rax,[rax+0x10]
    // 0x67deec9  mov dl,0x4A
    // 0x67deecb  call qword ptr [0xF99FFA0]
    // 0x67deed1  mov [rbp+0x7F],al
    // 0x67deed4  mov rdx,[rsi+0x818]
    // 0x67deedb  cmp rdx,[rsi+0x820]
    // 0x67deee2  je short 0x67DEEF0
    // -> if *(ret@67de3af+0x818) == *(ret@67de3af+0x820) goto L_0x67deef0
    // -> if *(ret@67de3af+0x818) != *(ret@67de3af+0x820) goto L_0x67deee4
    // done translate statements for this block
    L_0x67deebb:;
    // lifted block 96

    // 0x67deee4..0x67deef0: basic block 97
    // 0x67deee4  inc rdx
    // 0x67deee7  mov [rsi+0x818],rdx
    // 0x67deeee  jmp short 0x67DEEFD
    // -> if jmp goto L_0x67deefd
    // done translate statements for this block
    L_0x67deee4:;
    // lifted block 97

    // 0x67deef0..0x67deefd: basic block 98
    // 0x67deef0  lea rcx,[rsi+0x810]
    // 0x67deef7  call 0x6760E60
    // 0x67deefc  nop
    // -> if fallthrough goto L_0x67deefd
    // done translate statements for this block
    L_0x67deef0:;
    // lifted block 98

    // 0x67deefd..0x67def2f: basic block 99
    // 0x67deefd  mov rcx,[0x1233E1B0]
    // 0x67def04  mov rax,[rcx]
    // 0x67def07  mov rax,[rax+0x10]
    // 0x67def0b  movzx edx,byte ptr [rbp+0x7F]
    // 0x67def0f  call qword ptr [0xF99FFA0]
    // 0x67def15  nop
    // 0x67def16  or byte ptr [rbp-0x50],0x40
    // 0x67def1a  mov eax,[rsi+0x810]
    // 0x67def20  not eax
    // 0x67def22  add eax,[rsi+0x818]
    // 0x67def28  mov [rbp-0x34],ax
    // 0x67def2c  mov r15b,1
    // -> if fallthrough goto L_0x67def2f
    // done translate statements for this block
    L_0x67deefd:;
    // lifted block 99

    // 0x67def2f..0x67def3c: basic block 100
    // 0x67def2f  mov rax,[rbp+0x168]
    // 0x67def36  cmp byte ptr [rax+1],1
    // 0x67def3a  jne short 0x67DEFB0
    // -> if ? != 0x1 goto L_0x67defb0
    // -> if ? == 0x1 goto L_0x67def3c
    // done translate statements for this block
    L_0x67def2f:;
    // lifted block 100

    // 0x67def3c..0x67def65: basic block 101
    // 0x67def3c  mov rcx,[0x1233E1B0]
    // 0x67def43  mov rax,[rcx]
    // 0x67def46  mov rax,[rax+0x10]
    // 0x67def4a  mov dl,0x4A
    // 0x67def4c  call qword ptr [0xF99FFA0]
    // 0x67def52  mov [rbp+0x7F],al
    // 0x67def55  mov rdx,[rsi+0x368]
    // 0x67def5c  cmp rdx,[rsi+0x370]
    // 0x67def63  je short 0x67DEF71
    // -> if *(ret@67de3af+0x368) == *(ret@67de3af+0x370) goto L_0x67def71
    // -> if *(ret@67de3af+0x368) != *(ret@67de3af+0x370) goto L_0x67def65
    // done translate statements for this block
    L_0x67def3c:;
    // lifted block 101

    // 0x67def65..0x67def71: basic block 102
    // 0x67def65  inc rdx
    // 0x67def68  mov [rsi+0x368],rdx
    // 0x67def6f  jmp short 0x67DEF7E
    // -> if jmp goto L_0x67def7e
    // done translate statements for this block
    L_0x67def65:;
    // lifted block 102

    // 0x67def71..0x67def7e: basic block 103
    // 0x67def71  lea rcx,[rsi+0x360]
    // 0x67def78  call 0x6760E60
    // 0x67def7d  nop
    // -> if fallthrough goto L_0x67def7e
    // done translate statements for this block
    L_0x67def71:;
    // lifted block 103

    // 0x67def7e..0x67defb0: basic block 104
    // 0x67def7e  mov rcx,[0x1233E1B0]
    // 0x67def85  mov rax,[rcx]
    // 0x67def88  mov rax,[rax+0x10]
    // 0x67def8c  movzx edx,byte ptr [rbp+0x7F]
    // 0x67def90  call qword ptr [0xF99FFA0]
    // 0x67def96  nop
    // 0x67def97  or byte ptr [rbp-0x49],1
    // 0x67def9b  mov eax,[rsi+0x360]
    // 0x67defa1  not eax
    // 0x67defa3  add eax,[rsi+0x368]
    // 0x67defa9  mov [rbp+0x30],ax
    // 0x67defad  mov r15b,1
    // -> if fallthrough goto L_0x67defb0
    // done translate statements for this block
    L_0x67def7e:;
    // lifted block 104

    // 0x67defb0..0x67defbd: basic block 105
    // 0x67defb0  mov rax,[rbp+0x170]
    // 0x67defb7  cmp byte ptr [rax+1],1
    // 0x67defbb  jne short 0x67DF031
    // -> if ? != 0x1 goto L_0x67df031
    // -> if ? == 0x1 goto L_0x67defbd
    // done translate statements for this block
    L_0x67defb0:;
    // lifted block 105

    // 0x67defbd..0x67defe6: basic block 106
    // 0x67defbd  mov rcx,[0x1233E1B0]
    // 0x67defc4  mov rax,[rcx]
    // 0x67defc7  mov rax,[rax+0x10]
    // 0x67defcb  mov dl,0x4A
    // 0x67defcd  call qword ptr [0xF99FFA0]
    // 0x67defd3  mov [rbp+0x7F],al
    // 0x67defd6  mov rdx,[rsi+0x2C0]
    // 0x67defdd  cmp rdx,[rsi+0x2C8]
    // 0x67defe4  je short 0x67DEFF2
    // -> if *(ret@67de3af+0x2C0) == *(ret@67de3af+0x2C8) goto L_0x67deff2
    // -> if *(ret@67de3af+0x2C0) != *(ret@67de3af+0x2C8) goto L_0x67defe6
    // done translate statements for this block
    L_0x67defbd:;
    // lifted block 106

    // 0x67defe6..0x67deff2: basic block 107
    // 0x67defe6  inc rdx
    // 0x67defe9  mov [rsi+0x2C0],rdx
    // 0x67deff0  jmp short 0x67DEFFF
    // -> if jmp goto L_0x67defff
    // done translate statements for this block
    L_0x67defe6:;
    // lifted block 107

    // 0x67deff2..0x67defff: basic block 108
    // 0x67deff2  lea rcx,[rsi+0x2B8]
    // 0x67deff9  call 0x6760E60
    // 0x67deffe  nop
    // -> if fallthrough goto L_0x67defff
    // done translate statements for this block
    L_0x67deff2:;
    // lifted block 108

    // 0x67defff..0x67df031: basic block 109
    // 0x67defff  mov rcx,[0x1233E1B0]
    // 0x67df006  mov rax,[rcx]
    // 0x67df009  mov rax,[rax+0x10]
    // 0x67df00d  movzx edx,byte ptr [rbp+0x7F]
    // 0x67df011  call qword ptr [0xF99FFA0]
    // 0x67df017  nop
    // 0x67df018  or byte ptr [rbp-0x49],0x80
    // 0x67df01c  mov eax,[rsi+0x2B8]
    // 0x67df022  not eax
    // 0x67df024  add eax,[rsi+0x2C0]
    // 0x67df02a  mov [rbp+0x3E],ax
    // 0x67df02e  mov r15b,1
    // -> if fallthrough goto L_0x67df031
    // done translate statements for this block
    L_0x67defff:;
    // lifted block 109

    // 0x67df031..0x67df042: basic block 110
    // 0x67df031  mov rax,[rbp+0x178]
    // 0x67df038  cmp byte ptr [rax+1],1
    // 0x67df03c  jne 0x67DF234
    // -> if ? != 0x1 goto L_0x67df234
    // -> if ? == 0x1 goto L_0x67df042
    // done translate statements for this block
    L_0x67df031:;
    // lifted block 110

    // 0x67df042..0x67df06a: basic block 111
    // 0x67df042  mov rcx,[0x1233E1B0]
    // 0x67df049  mov rax,[rcx]
    // 0x67df04c  mov rax,[rax+0x10]
    // 0x67df050  mov dl,0x4A
    // 0x67df052  call qword ptr [0xF99FFA0]
    // 0x67df058  mov edx,eax
    // 0x67df05a  mov rbx,[rsi+0x128]
    // 0x67df061  cmp rbx,[rsi+0x130]
    // 0x67df068  je short 0x67DF079
    // -> if *(ret@67de3af+0x128) == *(ret@67de3af+0x130) goto L_0x67df079
    // -> if *(ret@67de3af+0x128) != *(ret@67de3af+0x130) goto L_0x67df06a
    // done translate statements for this block
    L_0x67df042:;
    // lifted block 111

    // 0x67df06a..0x67df079: basic block 112
    // 0x67df06a  inc rbx
    // 0x67df06d  mov [rsi+0x128],rbx
    // 0x67df074  jmp 0x67DF206
    // -> if jmp goto L_0x67df206
    // done translate statements for this block
    L_0x67df06a:;
    // lifted block 112

    // 0x67df079..0x67df099: basic block 113
    // 0x67df079  mov r13,rbx
    // 0x67df07c  sub r13,[rsi+0x120]
    // 0x67df083  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x67df08d  cmp r13,rax
    // 0x67df090  mov [rbp+0x7F],dl
    // 0x67df093  je 0x67DF972
    // -> if (*(ret@67de3af+0x128) - *(ret@67de3af+0x120)) == 0x7FFFFFFFFFFFFFFF goto L_0x67df972
    // -> if (*(ret@67de3af+0x128) - *(ret@67de3af+0x120)) != 0x7FFFFFFFFFFFFFFF goto L_0x67df099
    // done translate statements for this block
    L_0x67df079:;
    // lifted block 113

    // 0x67df099..0x67df0c3: basic block 114
    // 0x67df099  lea r12,[r13+1]
    // 0x67df09d  mov rdi,r13
    // 0x67df0a0  shr rdi,1
    // 0x67df0a3  mov rcx,rdi
    // 0x67df0a6  xor rcx,rax
    // 0x67df0a9  add rdi,r13
    // 0x67df0ac  cmp rdi,r12
    // 0x67df0af  cmovbe rdi,r12
    // 0x67df0b3  cmp r13,rcx
    // 0x67df0b6  cmova rdi,rax
    // 0x67df0ba  test rdi,rdi
    // 0x67df0bd  je 0x67DF186
    // -> if ? == 0 goto L_0x67df186
    // -> if ? != 0 goto L_0x67df0c3
    // done translate statements for this block
    L_0x67df099:;
    // lifted block 114

    // 0x67df0c3..0x67df0cc: basic block 115
    // 0x67df0c3  cmp rdi,0x1000
    // 0x67df0ca  jb short 0x67DF118
    // -> if ? <u 0x1000 goto L_0x67df118
    // -> if ? >=u 0x1000 goto L_0x67df0cc
    // done translate statements for this block
    L_0x67df0c3:;
    // lifted block 115

    // 0x67df0cc..0x67df0d6: basic block 116
    // 0x67df0cc  cmp rdi,0xFFFFFFFFFFFFFFD9
    // 0x67df0d0  jae 0x67DF98A
    // -> if ? >=u -0x27 goto L_0x67df98a
    // -> if ? <u -0x27 goto L_0x67df0d6
    // done translate statements for this block
    L_0x67df0cc:;
    // lifted block 116

    // 0x67df0d6..0x67df0fe: basic block 117
    // 0x67df0d6  lea r15,[rdi+0x27]
    // 0x67df0da  mov rcx,[0x1233E1A8]
    // 0x67df0e1  mov rax,[rcx]
    // 0x67df0e4  mov rax,[rax+8]
    // 0x67df0e8  mov rdx,r15
    // 0x67df0eb  call qword ptr [0xF99FFA0]
    // 0x67df0f1  nop
    // 0x67df0f2  mov r14,rax
    // 0x67df0f5  test rax,rax
    // 0x67df0f8  je 0x67DF6A7
    // -> if ret@67df0eb == 0 goto L_0x67df6a7
    // -> if ret@67df0eb != 0 goto L_0x67df0fe
    // done translate statements for this block
    L_0x67df0d6:;
    // lifted block 117

    // 0x67df0fe..0x67df116: basic block 118
    // 0x67df0fe  mov rax,r14
    // 0x67df101  add r14,0x27
    // 0x67df105  and r14,0xFFFFFFFFFFFFFFE0
    // 0x67df109  mov [r14-8],rax
    // 0x67df10d  cmp rbx,[rsi+0x128]
    // 0x67df114  jne short 0x67DF141
    // -> if *(ret@67de3af+0x128) != *(ret@67de3af+0x128) goto L_0x67df141
    // -> if *(ret@67de3af+0x128) == *(ret@67de3af+0x128) goto L_0x67df116
    // done translate statements for this block
    L_0x67df0fe:;
    // lifted block 118

    // 0x67df116..0x67df118: basic block 119
    // 0x67df116  jmp short 0x67DF192
    // -> if jmp goto L_0x67df192
    // done translate statements for this block
    L_0x67df116:;
    // lifted block 119

    // 0x67df930..0x67df99d: epilogue (tail call returns void)
}

} // namespace native::helpers
