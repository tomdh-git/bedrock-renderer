// LIFT 0xbc7c580 size 0x121e 1.26.62.01 sub_bc7c580
#include "client/features/render/native/bgfx/sub_bc7c580.h"
#include "client/features/render/native/Lift.h"

#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

// Callees. Lift-set entries use their native symbol; the remaining targets are
// game functions named by their RVA.
extern "C" void sub_567c8b0(void*, void*, void*, void*, void*, void*);
extern "C" void sub_9d6d0(void*, std::uint64_t);
extern "C" void sub_568ad40(void*, void*);
extern "C" void sub_76a8a0(void*, void*);
extern "C" void sub_eec6ec0(void*, const void*, std::uint64_t);
extern "C" void sub_130ee0(void*, void*, std::uint64_t, std::uint64_t);
extern "C" void sub_5693a80(void*, void*);
extern "C" void sub_eec6de0(void*, const void*, std::uint64_t);
extern "C" void sub_bc7dc90(void*);
extern "C" void sub_e935700(std::uint64_t, std::uint64_t);
extern "C" void sub_e938cb0(void*);
extern "C" void sub_e938d70(void*);
extern "C" void sub_5668ac0(void*, void*, void*);
extern "C" void sub_79580(void*, const void*);
extern "C" void sub_73150(void*);
// Cold helpers: invalid-parameter / length-error / allocate-failure do not return.
extern "C" __declspec(noreturn) void sub_75720();
extern "C" __declspec(noreturn) void sub_75740();
extern "C" __declspec(noreturn) void sub_9bc830(std::uint64_t);

namespace native::bgfx {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i64 = std::int64_t;

template <typename T>
inline T& at(u8* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

inline u8* base() {
    return reinterpret_cast<u8*>(native::imageBase());
}

inline void copy16(void* dst, const void* src) {
    std::memcpy(dst, src, 16);
}

// The 16-byte zero stores of the original (xorps + movups), as cited below.
inline void zero16(void* dst) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(dst), _mm_setzero_si128());
}

// 0xbc7c733  mov rcx,[0x1233E1A8] / 0xbc7c73a  mov rax,[rcx] / 0xbc7c73d  mov rax,[rax+8]
inline u8* allocBytes(u64 n) {
    u8* const obj = *reinterpret_cast<u8**>(base() + 0x1233E1A8);
    void** const vt = *reinterpret_cast<void***>(obj);
    using Fn = void* (*)(void*, u64);
    return reinterpret_cast<u8*>(reinterpret_cast<Fn>(vt[1])(obj, n));
}

// The TLS guard shape: global version at gRva, thread slot value at [slot+4].
// 0xbc7c5bd..0xbc7c5dc and the two repeats below.
inline bool tlsOlder(u32 gRva) {
    const u32 global = *reinterpret_cast<u32*>(base() + gRva);
    const u32 index = *reinterpret_cast<u32*>(base() + 0x128767C8);
    u8* const tls = reinterpret_cast<u8*>(__readgsqword(0x58));
    const u32* const slot = *reinterpret_cast<u32**>(tls + static_cast<u64>(index) * 8);
    return static_cast<std::int32_t>(global) > static_cast<std::int32_t>(slot[1]);
}

// 0xbc7d4bb: the invalid-parameter handler, called through the import slot. It
// does not return to the caller.
[[noreturn]] inline void invalidParameter() {
    using Fn = void (*)(void*, void*, void*, u64, u64);
    const u64 address = *reinterpret_cast<u64*>(base() + 0xF9A8C78);
    reinterpret_cast<Fn>(address)(nullptr, nullptr, nullptr, 0, 0);
    __assume(0);
}

// 0xbc7d1ba..0xbc7d1fa and the six repeats: free one MSVC string buffer.
inline void freeString(u8* obj) {
    u64 cap = at<u64>(obj, 0x18);
    if (cap < 0x10)
        return;
    u8* p = at<u8*>(obj, 0);
    u64 size = cap + 1;
    if (size >= 0x1000) {
        const u64 header = *reinterpret_cast<u64*>(p - 8);
        const u8* start = p - 8 - header;
        if (reinterpret_cast<u64>(start) >= 0x20)
            invalidParameter();
        size = cap + 0x28;
        p = reinterpret_cast<u8*>(header);
    }
    sub_e935700(reinterpret_cast<u64>(p), size);
}

// 0xbc7d2b7..0xbc7d2e5 and 0xbc7d3f9..0xbc7d42a: strong then weak release.
inline void releaseRef(void* raw) {
    u8* obj = reinterpret_cast<u8*>(raw);
    if (obj == nullptr)
        return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(obj + 8)) != 0)
        return;
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*)>(vt[0])(obj);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(obj + 0xC)) != 0)
        return;
    reinterpret_cast<void (*)(void*)>(vt[1])(obj);
}

inline u64 fnv1a64(const u8* p, u64 n) {
    u64 h = 0xCBF29CE484222325ull;
    const u8* q = p;
    for (u64 i = 0; i < n; ++i)
        h = (h ^ *q++) * 0x100000001B3ull;
    return h;
}

} // namespace

// Full range 0xbc7c580..0xbc7d79d; every block below follows the original's order.
extern "C" void sub_bc7c580(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    alignas(16) u8 frame[0x470];
    u8* const rbp = frame + 0x80;
    const u64 image = native::imageBase();

    // 0xbc7c580..0xbc7c5dc: prologue, first TLS guard.
    // 0xbc7c580  push rbp
    // 0xbc7c58c  sub rsp,0x478
    u8* rdi = reinterpret_cast<u8*>(a3);
    u8* rbx = reinterpret_cast<u8*>(a2);
    u8* r14 = reinterpret_cast<u8*>(a1);
    at<void*>(rbp, 0x3C8) = a0;
    if (tlsOlder(0x12AE1778)) {
        sub_e938cb0(reinterpret_cast<void*>(image + 0x12AE1778));
        if (*reinterpret_cast<u32*>(base() + 0x12AE1778) == 0xFFFFFFFFu) {
            zero16(rbp - 0x50);
            at<void*>(rbp, 0x200) = reinterpret_cast<void*>(image + 0xF5B4987);
            at<u64>(rbp, 0x208) = 0x10;
            sub_5668ac0(reinterpret_cast<void*>(image + 0x12AE1768), rbp + 0x200, rbp - 0x50);
            sub_e938d70(reinterpret_cast<void*>(image + 0x12AE1778));
        }
    }

    // 0xbc7c5e2..0xbc7c634: resource lookup with the name view.
    at<u64>(rbp, 0xB0) = 0;
    at<u64>(rbp, 0xB8) = 0;
    at<void*>(rbp, -0x10) = reinterpret_cast<void*>(image + 0xF5B4987);
    at<u64>(rbp, -8) = 0x10;
    sub_567c8b0(r14, rbp + 0x370, reinterpret_cast<void*>(image + 0x12AE1768), rbx,
                rbp - 0x10, rbp + 0xB0);
    const u16 savedWord = *reinterpret_cast<u16*>(base() + 0x128C1A5A);
    at<u16>(rbp, 0x3B8) = savedWord;

    // 0xbc7c63b..0xbc7c65a: second TLS guard.
    if (tlsOlder(0x12AE1788)) {
        sub_e938cb0(reinterpret_cast<void*>(image + 0x12AE1788));
        if (*reinterpret_cast<u32*>(base() + 0x12AE1788) == 0xFFFFFFFFu) {
            sub_79580(rbp + 0xB0, reinterpret_cast<const void*>(image + 0xF598DC5));
            const u64 n = at<u64>(rbp, 0xC0);
            const u8* p = at<u64>(rbp, 0xC8) < 0x10 ? rbp + 0xB0 : at<u8*>(rbp, 0xB0);
            const u64 h = n == 0 ? 0xCBF29CE484222325ull : fnv1a64(p, n);
            *reinterpret_cast<u64*>(base() + 0x12AE1780) = h;
            sub_73150(rbp + 0xB0);
            sub_e938d70(reinterpret_cast<void*>(image + 0x12AE1788));
        }
    }

    // 0xbc7c660..0xbc7c69f: third TLS guard and the context chain.
    r14 = reinterpret_cast<u8*>(a5);
    at<void*>(rbp, 0x3B0) = *reinterpret_cast<void**>(base() + 0x12AE1780);
    at<void*>(rbp, 0x3C0) = at<void*>(r14, 0x18);
    if (tlsOlder(0x12AE1798)) {
        sub_e938cb0(reinterpret_cast<void*>(image + 0x12AE1798));
        if (*reinterpret_cast<u32*>(base() + 0x12AE1798) == 0xFFFFFFFFu) {
            sub_79580(rbp + 0xB0, reinterpret_cast<const void*>(image + 0xF5256ED));
            const u64 n = at<u64>(rbp, 0xC0);
            const u8* p = at<u64>(rbp, 0xC8) < 0x10 ? rbp + 0xB0 : at<u8*>(rbp, 0xB0);
            const u64 h = n == 0 ? 0xCBF29CE484222325ull : fnv1a64(p, n);
            *reinterpret_cast<u64*>(base() + 0x12AE1790) = h;
            sub_73150(rbp + 0xB0);
            sub_e938d70(reinterpret_cast<void*>(image + 0x12AE1798));
        }
    }

    // 0xbc7c6a5..0xbc7c762: retain the resource, copy the parameter block, allocate 0x20.
    u8* rax = reinterpret_cast<u8*>(a4);
    u8* const rsi = *reinterpret_cast<u8**>(base() + 0x12AE1790);
    r14 = at<u8*>(r14, 0x18);
    u8* refA = at<u8*>(rbp, 0x378);
    if (refA != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(refA + 8));
    }
    const u8* const refPtr = refA;
    u8* const r12 = at<u8*>(rbp, 0x370);
    copy16(rbp - 0x40, rdi);
    copy16(rbp - 0x30, rdi + 0x10);
    copy16(rbp - 0x24, rdi + 0x1C);
    const u32 ebx = at<u32>(rdi, 0x2C);
    const u32 r13d = at<u32>(rdi, 0x30);
    const u32 r15d = at<u32>(rdi, 0x34);
    at<u64>(rbp, 0x340) = at<u64>(rdi, 0x38);
    at<u32>(rbp, 0x348) = at<u32>(rdi, 0x40);
    at<u64>(rbp, 0x350) = at<u64>(rax, 0);
    at<u32>(rbp, 0x358) = at<u32>(rax, 8);
    zero16(rbp + 0x390);
    zero16(rbp + 0x380);
    u8* const refCopy = const_cast<u8*>(refPtr);
    at<void*>(rbp, 0x3D0) = refCopy;
    at<void*>(rbp, 0x3A8) = refCopy;
    u8* block20 = allocBytes(0x20);
    if (block20 == nullptr) {
        at<void*>(rbp, 0x3A8) = at<void*>(rbp, 0x3D0);
        sub_9bc830(0x20);
    }

    // 0xbc7c768..0xbc7c82f: initialise the 0x20 block and the name copy.
    at<void*>(rbp, 0x380) = block20;
    at<u64>(rbp, 0x390) = 0x10;
    at<u64>(rbp, 0x398) = 0x1F;
    copy16(block20, reinterpret_cast<const void*>(image + 0xF5B4987));
    block20[0x10] = 0;
    zero16(rbp + 0x220);
    zero16(rbp + 0x210);
    at<u64>(rbp, 0x230) = 0xF;
    at<u64>(rbp, 0x238) = 0;
    sub_9d6d0(rbp + 0x218, 0x10);
    at<u64>(rbp, 0x210) = 0xC6733561A9D20C39ull;
    const u64 cap380 = at<u64>(rbp, 0x398);
    u8* const data380 = cap380 < 0x10 ? rbp + 0x380 : at<u8*>(rbp, 0x380);
    at<u8*>(rbp, 0x1F0) = data380;
    at<u64>(rbp, 0x1F8) = at<u64>(rbp, 0x390);
    at<void*>(rbp, 0x368) = refCopy;
    sub_568ad40(rbp + 0x320, rbp + 0x1F0);

    // 0xbc7c835..0xbc7c8e6: assemble the node header and allocate 0x130.
    copy16(rbp - 0x10, rbp + 0x320);
    copy16(rbp, rbp + 0x330);
    at<u64>(rbp, 0x330) = 0;
    at<u64>(rbp, 0x338) = 0xF;
    at<u8>(rbp, 0x320) = 0;
    at<void*>(rbp, 0x10) = r12;
    at<void*>(rbp, 0x18) = refCopy;
    copy16(rbp + 0x20, rbp - 0x40);
    copy16(rbp + 0x30, rbp - 0x30);
    copy16(rbp + 0x3C, rbp - 0x24);
    at<u32>(rbp, 0x4C) = ebx;
    at<u32>(rbp, 0x50) = r13d;
    at<u32>(rbp, 0x54) = r15d;
    at<u32>(rbp, 0x60) = at<u32>(rbp, 0x348);
    at<u64>(rbp, 0x58) = at<u64>(rbp, 0x340);
    at<u32>(rbp, 0x6C) = at<u32>(rbp, 0x358);
    at<u64>(rbp, 0x64) = at<u64>(rbp, 0x350);
    at<u64>(rbp, 0xA8) = 0;
    u8* node130 = allocBytes(0x130);
    if (node130 == nullptr)
        sub_9bc830(0x130);

    // 0xbc7c8ec..0xbc7c9e3: write the 0x130-byte transform block, in the
    // original's order: vtable, each 1.0f field, then its trailing zero fill.
    *reinterpret_cast<void**>(node130) = reinterpret_cast<void*>(image + 0xF44B200);
    const u32 one = 0x3F800000u;
    const double d = *reinterpret_cast<const double*>(base() + 0xEFD3400);
    at<u32>(node130, 0x08) = one;
    zero16(node130 + 0x0C);
    at<u32>(node130, 0x1C) = one;
    zero16(node130 + 0x20);
    at<u32>(node130, 0x30) = one;
    zero16(node130 + 0x34);
    at<double>(node130, 0x44) = d;
    zero16(node130 + 0x4C);
    at<u32>(node130, 0x5C) = one;
    zero16(node130 + 0x60);
    at<u32>(node130, 0x70) = one;
    zero16(node130 + 0x74);
    at<u32>(node130, 0x84) = one;
    zero16(node130 + 0x88);
    at<u64>(node130, 0x98) = 0x3F80000000000001ull;
    zero16(node130 + 0xA0);
    at<u32>(node130, 0xB0) = one;
    zero16(node130 + 0xB4);
    at<u32>(node130, 0xC4) = one;
    zero16(node130 + 0xC8);
    at<double>(node130, 0xD8) = d;
    zero16(node130 + 0xE0);
    at<u32>(node130, 0xF0) = one;
    zero16(node130 + 0xF4);
    at<u32>(node130, 0x104) = one;
    zero16(node130 + 0x108);
    at<u32>(node130, 0x118) = one;
    zero16(node130 + 0x11C);
    at<void*>(rbp, 0xA8) = node130;
    sub_76a8a0(rbp + 0x270, rbp + 0x380);

    // 0xbc7c9e9..0xbc7cad0: build the parameter view.
    at<u64>(rbp, 0x2D0) = reinterpret_cast<u64>(rsi);
    at<u16>(rbp, 0x2D8) = savedWord;
    at<u32>(rbp, 0x2DC) = 8;
    at<u8>(rbp, 0x2E0) = 0;
    at<u64>(rbp, 0x2E8) = reinterpret_cast<u64>(r14);
    at<u8>(rbp, 0x2F2) = 0;
    at<u64>(rbp, 0x2F8) = at<u64>(rbp, 0x3B0);
    const u64 q270 = at<u64>(rbp, 0x270);
    at<u16>(rbp, 0x300) = savedWord;
    const u64 q278 = at<u64>(rbp, 0x278);
    at<u32>(rbp, 0x304) = 8;
    at<u8>(rbp, 0x308) = 0;
    at<u64>(rbp, 0x310) = at<u64>(rbp, 0x3C0);
    const u64 q280 = at<u64>(rbp, 0x280);
    at<u64>(rbp, 0x268) = 0;
    at<u64>(rbp, 0x248) = q278;
    at<u64>(rbp, 0x250) = q280;
    at<u64>(rbp, 0x240) = q270;
    at<u64>(rbp, 0x258) = 0;
    at<u64>(rbp, 0x260) = 0xF;
    at<u8>(rbp, 0x248) = 0;
    at<u8>(rbp, 0x31A) = 0;
    at<u64>(rbp, 0x2C8) = 0;
    at<u8>(rbp, 0x2A8) = static_cast<u8>(q278);
    at<u64>(rbp, 0x2A9) = q278 >> 8;
    at<u64>(rbp, 0x2B0) = q280;

    // 0xbc7cad0..0xbc7cc76: second node view and the 0x108 allocation.
    copy16(rbp + 0xB0, rbp - 0x10);
    copy16(rbp + 0xC0, rbp);
    at<void*>(rbp, 0xD0) = r12;
    at<void*>(rbp, 0xD8) = refCopy;
    u8* const p10 = rbp + 0x10;
    at<u64>(rbp, 0) = 0;
    at<u64>(rbp, 8) = 0xF;
    at<u8>(rbp, -0x10) = 0;
    zero16(p10);
    copy16(rbp + 0xE0, p10 + 0x10);
    copy16(rbp + 0xF0, p10 + 0x20);
    copy16(rbp + 0xFC, p10 + 0x2C);
    at<u32>(rbp, 0x10C) = ebx;
    at<u32>(rbp, 0x110) = r13d;
    at<u32>(rbp, 0x114) = r15d;
    at<u64>(rbp, 0x118) = at<u64>(p10, 0x48);
    at<u32>(rbp, 0x120) = at<u32>(p10, 0x50);
    at<u64>(rbp, 0x124) = at<u64>(p10, 0x54);
    at<u32>(rbp, 0x12C) = at<u32>(p10, 0x5C);
    at<u8>(rbp, 0x278) = 0;
    copy16(rbp + 0x2B8, rbp + 0x288);
    at<u64>(rbp, 0x288) = 0;
    at<u64>(rbp, 0x290) = 0xF;
    at<u64>(rbp, 0x2A0) = q270;
    at<void*>(rbp, 0x168) = node130;
    at<u64>(rbp, 0xA8) = 0;
    at<u64>(rbp, 0x198) = 0;
    copy16(rbp + 0x178, rbp + 0x2A8);
    copy16(rbp + 0x188, rbp + 0x2B8);
    at<u64>(rbp, 0x2B8) = 0;
    at<u64>(rbp, 0x2C0) = 0xF;
    at<u8>(rbp, 0x2A8) = 0;
    at<u64>(rbp, 0x170) = q270;
    copy16(rbp + 0x1A0, rbp + 0x2D0);
    copy16(rbp + 0x1B0, rbp + 0x2E0);
    at<u64>(rbp, 0x1C0) = at<u64>(rbp, 0x2F0);
    at<u64>(rbp, 0x1E8) = at<u64>(rbp, 0x318);
    copy16(rbp + 0x1C8, rbp + 0x2F8);
    copy16(rbp + 0x1D8, rbp + 0x308);
    u8* node108 = allocBytes(0x108);
    if (node108 == nullptr)
        sub_9bc830(0x108);

    // 0xbc7cc7c..0xbc7cded: initialise the 0x108 block and take the child object.
    at<u64>(node108, 8) = 0x100000001ull;
    *reinterpret_cast<void**>(node108) = reinterpret_cast<void*>(image + 0xEFCBE20);
    const u64 r12cap = at<u64>(rbp, 0xC8);
    const u8* rsiData = at<u8*>(rbp, 0xB0);
    const u64 rdiLen = at<u64>(rbp, 0xC0);
    at<u64>(node108, 0x28) = 0;
    at<u64>(node108, 0x30) = 0;
    at<u64>(node108, 0x18) = 0;
    at<u64>(node108, 0x20) = 0;
    at<u64>(node108, 0x38) = 0xF;
    at<u64>(node108, 0x40) = 0;
    *reinterpret_cast<void**>(node108 + 0x10) = reinterpret_cast<void*>(image + 0xF44B1E0);
    u8* const childSlot = node108 + 0x48;
    at<u64>(node108, 0x80) = 0;
    u8* child = at<u8*>(rbp, 0x168);
    u8* const local130 = rbp + 0x130;
    if (child != nullptr) {
        if (child != local130) {
            at<void*>(node108, 0x80) = child;
        } else {
            void** vt = *reinterpret_cast<void***>(child);
            at<void*>(node108, 0x80) =
                reinterpret_cast<void* (*)(void*, void*)>(vt[1])(child, childSlot);
            child = at<u8*>(rbp, 0x168);
            if (child != nullptr) {
                void** vt2 = *reinterpret_cast<void***>(child);
                reinterpret_cast<void (*)(void*, bool)>(vt2[4])(child, child != local130);
            }
        }
        at<void*>(rbp, 0x168) = nullptr;
    }
    at<void*>(rbp, 0x3C0) = childSlot;
    at<void*>(rbp, 0x3B8) = node108 + 0x10;
    copy16(node108 + 0x88, rbp + 0xD0);
    zero16(rbp + 0xD0);
    copy16(node108 + 0x98, rbp + 0xE0);
    copy16(node108 + 0xA8, rbp + 0xF0);
    copy16(node108 + 0xB4, rbp + 0xFC);
    at<u64>(node108, 0xC4) = at<u64>(rbp, 0x10C);
    at<u32>(node108, 0xCC) = at<u32>(rbp, 0x114);
    at<u64>(node108, 0xD0) = at<u64>(rbp, 0x118);
    at<u32>(node108, 0xD8) = at<u32>(rbp, 0x120);
    at<u64>(node108, 0xDC) = at<u64>(rbp, 0x124);
    at<u32>(node108, 0xE4) = at<u32>(rbp, 0x12C);
    at<u64>(node108, 0xE8) = 0;
    at<u64>(node108, 0xF0) = 0;
    at<u64>(node108, 0xF8) = 0;
    at<u64>(node108, 0x100) = 0;
    at<void*>(rbp, 0x3D0) = node108;
    if (static_cast<i64>(rdiLen) < 0)
        sub_75720();

    // 0xbc7cdf3..0xbc7ceac: allocate and copy the string payload.
    u8* const strObj = node108 + 0xE8;
    u64 strCap = 0xF;
    u8* dst = strObj;
    if (rdiLen >= 0x10) {
        u64 q = rdiLen | 0xF;
        strCap = q >= 0x17 ? q : 0x16;
        if (q >= 0xFFF) {
            const u64 n = strCap + 0x28;
            u8* p = allocBytes(n);
            if (p == nullptr)
                sub_9bc830(n);
            u8* a = reinterpret_cast<u8*>((reinterpret_cast<u64>(p) + 0x27) & ~0x1Full);
            *reinterpret_cast<u64*>(a - 8) = reinterpret_cast<u64>(p);
            dst = a;
        } else {
            const u64 n = strCap + 1;
            u8* p = allocBytes(n);
            if (p == nullptr)
                sub_9bc830(n);
            dst = p;
        }
        at<u8*>(strObj, 0) = dst;
    }
    const void* src = r12cap < 0x10 ? static_cast<const void*>(rbp + 0xB0) : rsiData;
    at<u64>(node108, 0xF8) = rdiLen;
    at<u64>(node108, 0x100) = strCap;
    sub_eec6ec0(dst, src, rdiLen);
    dst[rdiLen] = 0;

    // 0xbc7ceb0..0xbc7d0e8: append the node to the context vector.
    u8* ctx = at<u8*>(rbp, 0x3C8);
    u8* vecEnd = at<u8*>(ctx, 0x10);
    if (vecEnd == at<u8*>(ctx, 0x18)) {
        u8* const vecBeginSlot = ctx + 8;
        u8* const oldBegin = at<u8*>(ctx, 8);
        const u64 byteCount = static_cast<u64>(vecEnd - oldBegin);
        const u64 count = byteCount >> 4;
        const u64 newCount = count + 1;
        const u64 half = count >> 1;
        u64 newCap = half + count;
        if (newCap <= newCount)
            newCap = newCount;
        const u64 capLimit = 0x0FFFFFFFFFFFFFFFull;
        if (count > capLimit - half)
            newCap = capLimit;
        if ((newCap >> 0x3C) != 0)
            sub_75740();
        u8* newBuf = nullptr;
        if (newCap != 0) {
            const u64 bytes = newCap << 4;
            if (newCap >= 0x100) {
                if (newCap >= 0x0FFFFFFFFFFFFFFEull)
                    sub_75740();
                const u64 n = bytes + 0x27;
                u8* p = allocBytes(n);
                if (p == nullptr)
                    sub_9bc830(n);
                newBuf = reinterpret_cast<u8*>((reinterpret_cast<u64>(p) + 0x27) & ~0x1Full);
                *reinterpret_cast<u64*>(newBuf - 8) = reinterpret_cast<u64>(p);
            } else {
                newBuf = allocBytes(bytes);
                if (newBuf == nullptr)
                    sub_9bc830(bytes);
            }
        }
        at<u64>(newBuf, static_cast<std::ptrdiff_t>(byteCount)) = at<u64>(rbp, 0x3B8);
        at<u64>(newBuf, static_cast<std::ptrdiff_t>(byteCount + 8)) = reinterpret_cast<u64>(at<void*>(rbp, 0x3D0));
        u8* srcIt = oldBegin;
        while (srcIt != vecEnd) {
            const u64 lo = *reinterpret_cast<u64*>(srcIt);
            const u64 hi = *reinterpret_cast<u64*>(srcIt + 8);
            const std::size_t off = static_cast<std::size_t>(srcIt - oldBegin);
            *reinterpret_cast<u64*>(newBuf + off) = lo;
            *reinterpret_cast<u64*>(newBuf + off + 8) = hi;
            *reinterpret_cast<u64*>(srcIt) = 0;
            *reinterpret_cast<u64*>(srcIt + 8) = 0;
            srcIt += 0x10;
        }
        sub_130ee0(vecBeginSlot, newBuf, newCount, newCap);
        ctx = at<u8*>(rbp, 0x3C8);
        vecEnd = at<u8*>(ctx, 0x10);
    } else {
        at<u64>(vecEnd, 0) = at<u64>(rbp, 0x3B8);
        at<u64>(vecEnd, 8) = reinterpret_cast<u64>(at<void*>(rbp, 0x3D0));
        at<u8*>(ctx, 0x10) = vecEnd + 0x10;
        vecEnd = at<u8*>(ctx, 0x10);
    }
    at<u8>(ctx, 0x60) = 1;
    at<u64>(ctx, 0x58) = *reinterpret_cast<u64*>(vecEnd - 0x10);
    sub_5693a80(ctx, rbp + 0x1C8);
    sub_5693a80(ctx, rbp + 0x1A0);

    // 0xbc7d115..0xbc7d1b5: update the context's current string, then release the node view.
    u8* const current = at<u8*>(ctx, 0x58);
    if (current + 8 != rbp + 0x170) {
        const u64 n = at<u64>(rbp, 0x188);
        const void* p = at<u64>(rbp, 0x190) < 0x10 ? static_cast<const void*>(rbp + 0x178) : at<void*>(rbp, 0x178);
        u8* const data = current + 0x10;
        const u64 oldCap = at<u64>(current, 0x28);
        if (n > oldCap) {
            sub_9d6d0(data, n);
        } else {
            u8* dstData = oldCap >= 0x10 ? at<u8*>(current, 0x10) : data;
            at<u64>(current, 0x20) = n;
            sub_eec6de0(dstData, p, n);
            dstData[n] = 0;
        }
    }
    at<u64>(current, 8) = at<u64>(rbp, 0x170);
    at<u64>(current, 0x30) = 0;
    at<void*>(ctx, 0x58) = nullptr;
    sub_bc7dc90(rbp + 0xB0);

    // 0xbc7d1ba..0xbc7d3f4: free the stack strings.
    freeString(rbp + 0x2A8);
    freeString(rbp + 0x248);
    freeString(rbp + 0x278);
    if (void* extra = at<void*>(rbp, 0xA8)) {
        u8* obj = reinterpret_cast<u8*>(extra);
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*, bool)>(vt[4])(obj, obj != rbp + 0x70);
        at<void*>(rbp, 0xA8) = nullptr;
    }
    releaseRef(at<void*>(rbp, 0x18));
    freeString(rbp - 0x10);
    freeString(rbp + 0x320);
    freeString(rbp + 0x218);
    freeString(rbp + 0x380);
    releaseRef(at<void*>(rbp, 0x378));

    // 0xbc7d430..0xbc7d44a: restore and return.
}

LIFT_FN(sub_bc7c580, "native::bgfx::sub_bc7c580", 0xBC7C580, sub_bc7c580, nullptr);

} // namespace native::bgfx

// Verbatim call instructions of [0xbc7c580, 0xbc7d79e), copied from rdis.
#if 0
0xbc7c628  call 0x567C8B0
0xbc7c75b  call r8
0xbc7c7cd  call 0x9D6D0
0xbc7c82f  call 0x568AD40
0xbc7c8d9  call qword ptr [0xF99FFA0]
0xbc7c9e3  call 0x76A8A0
0xbc7cc69  call qword ptr [0xF99FFA0]
0xbc7cd0f  call qword ptr [0xF99FFA0]
0xbc7cd35  call qword ptr [0xF99FFA0]
0xbc7ce39  call qword ptr [0xF99FFA0]
0xbc7ce64  call qword ptr [0xF99FFA0]
0xbc7cea7  call 0xEEC6EC0
0xbc7d0d8  call 0x130EE0
0xbc7d0fb  call 0x5693A80
0xbc7d10f  call 0x5693A80
0xbc7d164  call 0x9D6D0
0xbc7d183  call 0xEEC6DE0
0xbc7d1b5  call 0xBC7DC90
0xbc7d1fa  call 0xE935700
0xbc7d23f  call 0xE935700
0xbc7d284  call 0xE935700
0xbc7d2a6  call qword ptr [0xF99FFA0]
0xbc7d2cf  call qword ptr [0xF99FFA0]
0xbc7d2e5  call qword ptr [0xF99FFA0]
0xbc7d325  call 0xE935700
0xbc7d36a  call 0xE935700
0xbc7d3af  call 0xE935700
0xbc7d3f4  call 0xE935700
0xbc7d414  call qword ptr [0xF99FFA0]
0xbc7d42a  call qword ptr [0xF99FFA0]
0xbc7d4db  call 0xE938CB0
0xbc7d4ce  call qword ptr [0xF9A8C78]
0xbc7d51f  call 0x5668AC0
0xbc7d52c  call 0xE938D70
0xbc7d53d  call 0xE938CB0
0xbc7d560  call 0x79580
0xbc7d5af  call 0xE938CB0
0xbc7d5d2  call 0x79580
0xbc7d621  call 0x75720
0xbc7d635  call 0x75740
0xbc7d6eb  call 0x73150
0xbc7d6f7  call 0xE938D70
0xbc7d781  call 0x73150
0xbc7d78d  call 0xE938D70
0xbc7d797  call 0x75740
0xbc7d461  call 0x9BC830
0xbc7d473  call 0x9BC830
0xbc7d483  call 0x9BC830
0xbc7d491  call 0x9BC830
0xbc7d49f  call 0x9BC830
0xbc7d4b0  call 0x9BC830
#endif

