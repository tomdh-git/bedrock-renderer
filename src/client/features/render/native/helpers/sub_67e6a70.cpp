// LIFT 0x67e6a70 size 0x60f 1.26.62.01 sub_67e6a70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e6a70.h"

namespace native::helpers {

extern "C" void* sub_5aba5c0(void*);
extern "C" void sub_675f3b0(void*, void*);
extern "C" void sub_675fb30(void*, void*);
extern "C" void sub_6760710(void*, void*, void*);
extern "C" void sub_6760a80(void*, void*, void*);
extern "C" void sub_6760e60(void*, void*);
extern "C" void sub_5aba6d0(void*, void*, void*);
extern "C" void sub_1ef6f90(void*, void*, void*);
extern "C" void sub_e869ff0(void*, void*);
extern "C" void sub_eec6de0(void*, void*, std::uint64_t);
extern "C" void sub_eec6ec0(void*, void*, std::uint64_t);
extern "C" void sub_e935700(void*, std::uint64_t);
extern "C" void sub_9bc830(void*);
extern "C" void sub_75b60();
extern "C" void sub_75740();

static std::uint64_t ld64(const void* p) { return *reinterpret_cast<const std::uint64_t*>(p); }
static std::uint32_t ld32(const void* p) { return *reinterpret_cast<const std::uint32_t*>(p); }
static std::uint16_t ld16(const void* p) { return *reinterpret_cast<const std::uint16_t*>(p); }
static void st64(void* p, std::uint64_t v) { *reinterpret_cast<std::uint64_t*>(p) = v; }
static void st32(void* p, std::uint32_t v) { *reinterpret_cast<std::uint32_t*>(p) = v; }
static void st16(void* p, std::uint16_t v) { *reinterpret_cast<std::uint16_t*>(p) = v; }

// Object at global 0x1233E1B0, vtable byte offset 0x10 (slot 2): call(obj, dl).
static std::uintptr_t vtbl2_call(std::uint8_t dl) {
    void* obj = native::gameData<void*>(0x1233E1B0);
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = std::uintptr_t (*)(void*, std::uint8_t);
    return reinterpret_cast<Fn>(vt[2])(obj, dl);
}

// Object at global 0x1233E1A8, vtable byte offset 0x08 (slot 1): alloc(obj, size).
static void* alloc_1a8(std::uint64_t size) {
    void* obj = native::gameData<void*>(0x1233E1A8);
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = void* (*)(void*, std::uint64_t);
    return reinterpret_cast<Fn>(vt[1])(obj, size);
}

// Verbatim call instructions from [0x67e6a70, 0x67e707f).
#if 0
0x67e6a9f  call 0x5ABA5C0
0x67e6aec  call 0x675F3B0
0x67e6b1c  call qword ptr [0xF99FFA0]
0x67e6b4f  call 0x1EF6F90
0x67e6b67  call qword ptr [0xF99FFA0]
0x67e6b99  call qword ptr [0xF99FFA0]
0x67e6ba8  call 0x675FB30
0x67e6bc0  call qword ptr [0xF99FFA0]
0x67e6c01  call qword ptr [0xF99FFA0]
0x67e6c28  call 0xE869FF0
0x67e6c61  call 0x6760710
0x67e6c79  call qword ptr [0xF99FFA0]
0x67e6cb2  call qword ptr [0xF99FFA0]
0x67e6d32  call 0x6760A80
0x67e6d4a  call qword ptr [0xF99FFA0]
0x67e6d84  call qword ptr [0xF99FFA0]
0x67e6db3  call 0x6760E60
0x67e6dcb  call qword ptr [0xF99FFA0]
0x67e6df4  call qword ptr [0xF99FFA0]
0x67e6e8d  call qword ptr [0xF99FFA0]
0x67e6ecb  call qword ptr [0xF99FFA0]
0x67e6efa  call 0xEEC6DE0
0x67e6f14  call 0x9BC830
0x67e6f36  call 0xEEC6DE0
0x67e6f76  call 0xE935700
0x67e6fa8  call qword ptr [0xF99FFA0]
0x67e6fdf  call qword ptr [0xF99FFA0]
0x67e6fff  call 0xEEC6EC0
0x67e7018  call 0x5ABA6D0
0x67e7030  call qword ptr [0xF99FFA0]
0x67e704e  call 0x9BC830
0x67e705e  call 0x75B60
0x67e7064  call 0x75740
0x67e7078  call qword ptr [0xF9A8C78]
#endif

static_assert(sizeof(sub_67e6a70_frame) >= 0x8b8, "sub_67e6a70 frame layout");
static_assert(sizeof(sub_67e6a70_out) == 0xc8, "sub_67e6a70 out record layout");

std::uintptr_t sub_67e6a70(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    sub_67e6a70_out out_rec;
    {
        volatile std::uint64_t* z = reinterpret_cast<volatile std::uint64_t*>(&out_rec);
        for (int n = 0; n < 0x19; ++n) { *z = 0; ++z; }
    }

    std::uint8_t* rsi = reinterpret_cast<std::uint8_t*>(sub_5aba5c0(a1));
    void* rdi = a4;
    void* rbx = a3;
    void* r14 = a2;
    std::uint8_t flag = 0;

    std::uint64_t old_size = 0;
    std::uint64_t new_size = 0;
    std::uint64_t capacity = 0;
    std::uint64_t alloc_size = 0;
    void* raw_alloc = nullptr;
    void* cur = nullptr;
    void* v;
    std::uint32_t eax32;

    // 0x67e6a70..0x67e6b35: block 0
    sub_675f3b0(rsi + 0x780, r14);
    eax32 = ld32(rsi + 0x788) - ld32(rsi + 0x780);
    eax32 >>= 3;
    eax32 *= 0xFFFF8BA3u;
    --eax32;
    st16(&out_rec.f28, static_cast<std::uint16_t>(eax32));
    flag = static_cast<std::uint8_t>(vtbl2_call(0x4A));

    cur = reinterpret_cast<void*>(ld64(rsi + 0x8A8));
    if (cur == reinterpret_cast<void*>(ld64(rsi + 0x8B0))) goto L_0x67e6b45;

    // 0x67e6b35..0x67e6b45: block 1
    st16(cur, ld16(rbx));
    st64(rsi + 0x8A8, ld64(rsi + 0x8A8) + 2);
    goto L_0x67e6b55;

    // 0x67e6b45..0x67e6b55: block 2
L_0x67e6b45:
    sub_1ef6f90(rsi + 0x8A0, cur, rbx);

    // 0x67e6b55..0x67e6c1a: block 3
L_0x67e6b55:
    (void)vtbl2_call(flag);
    eax32 = ld32(rsi + 0x8A8) - ld32(rsi + 0x8A0);
    eax32 >>= 1;
    --eax32;
    st16(&out_rec.f10, static_cast<std::uint16_t>(eax32));
    rbx = rsi + 0x648;
    flag = static_cast<std::uint8_t>(vtbl2_call(0x4A));
    sub_675fb30(rbx, rdi);
    (void)vtbl2_call(flag);
    st64(&out_rec.header, 0x2001001ULL);
    eax32 = ld32(rsi + 0x650) - ld32(rsi + 0x648);
    eax32 >>= 3;
    eax32 *= 0xFFFF8E39u;
    --eax32;
    st16(&out_rec.f42, static_cast<std::uint16_t>(eax32));
    rdi = a5;
    flag = static_cast<std::uint8_t>(vtbl2_call(0x4A));

    rbx = reinterpret_cast<void*>(ld64(rsi + 0x770));
    if (rbx == reinterpret_cast<void*>(ld64(rsi + 0x778))) goto L_0x67e6c54;

    // 0x67e6c1a..0x67e6c54: block 4
    st64(rbx, ld64(rdi));
    sub_e869ff0(reinterpret_cast<std::uint8_t*>(rbx) + 8, reinterpret_cast<std::uint8_t*>(rdi) + 8);
    st64(reinterpret_cast<std::uint8_t*>(rbx) + 0x80, ld64(reinterpret_cast<std::uint8_t*>(rdi) + 0x80));
    st64(reinterpret_cast<std::uint8_t*>(rdi) + 0x80, 0);
    st64(rsi + 0x770, ld64(rsi + 0x770) + 0x88);
    goto L_0x67e6c67;

    // 0x67e6c54..0x67e6c67: block 5
L_0x67e6c54:
    sub_6760710(rsi + 0x768, rbx, rdi);

    // 0x67e6c67..0x67e6ccb: block 6
L_0x67e6c67:
    (void)vtbl2_call(flag);
    eax32 = ld32(rsi + 0x770) - ld32(rsi + 0x768);
    eax32 >>= 3;
    eax32 *= 0xFFFFF0F1u;
    --eax32;
    st16(&out_rec.f2a, static_cast<std::uint16_t>(eax32));
    flag = static_cast<std::uint8_t>(vtbl2_call(0x4A));

    rdi = a6;
    cur = reinterpret_cast<void*>(ld64(rsi + 0x758));
    if (cur == reinterpret_cast<void*>(ld64(rsi + 0x760))) goto L_0x67e6d28;

    // 0x67e6ccb..0x67e6d28: block 7
    {
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(cur);
        std::uint8_t* src = reinterpret_cast<std::uint8_t*>(rdi);
        st32(dst + 0x10, ld32(src + 0x10));
        st64(dst + 0x00, ld64(src + 0x00));
        st64(dst + 0x08, ld64(src + 0x08));
        dst[0x14] = src[0x14];
        st32(dst + 0x18, ld32(src + 0x18));
        st32(dst + 0x1C, ld32(src + 0x1C));
        st32(dst + 0x20, ld32(src + 0x20));
        st32(dst + 0x24, ld32(src + 0x24));
        st64(dst + 0x28, ld64(src + 0x28));
        st64(dst + 0x30, ld64(src + 0x30));
        st64(dst + 0x38, ld64(src + 0x38));
        st64(dst + 0x40, ld64(src + 0x40));
        st64(dst + 0x47, ld64(src + 0x47));
        st64(dst + 0x4F, ld64(src + 0x4F));
        st64(rsi + 0x758, ld64(rsi + 0x758) + 0x58);
    }
    goto L_0x67e6d38;

    // 0x67e6d28..0x67e6d38: block 8
L_0x67e6d28:
    sub_6760a80(rsi + 0x750, cur, rdi);

    // 0x67e6d38..0x67e6d9d: block 9
L_0x67e6d38:
    (void)vtbl2_call(flag);
    st64(&out_rec.header, 0x2007001ULL);
    eax32 = ld32(rsi + 0x758) - ld32(rsi + 0x750);
    eax32 >>= 3;
    eax32 *= 0xFFFF8BA3u;
    --eax32;
    st16(&out_rec.f2c, static_cast<std::uint16_t>(eax32));
    flag = static_cast<std::uint8_t>(vtbl2_call(0x4A));

    cur = reinterpret_cast<void*>(ld64(rsi + 0x890));
    if (cur == reinterpret_cast<void*>(ld64(rsi + 0x898))) goto L_0x67e6da9;

    // 0x67e6d9d..0x67e6da9: block 10
    cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(cur) + 1);
    st64(rsi + 0x890, reinterpret_cast<std::uint64_t>(cur));
    goto L_0x67e6db9;

    // 0x67e6da9..0x67e6db9: block 11
L_0x67e6da9:
    sub_6760e60(rsi + 0x888, cur);

    // 0x67e6db9..0x67e6e0c: block 12
L_0x67e6db9:
    (void)vtbl2_call(flag);
    eax32 = ~ld32(rsi + 0x888);
    eax32 += ld32(rsi + 0x890);
    st16(&out_rec.f12, static_cast<std::uint16_t>(eax32));
    flag = static_cast<std::uint8_t>(vtbl2_call(0x4A));

    rbx = reinterpret_cast<void*>(ld64(rsi + 0x560));
    if (rbx == reinterpret_cast<void*>(ld64(rsi + 0x568))) goto L_0x67e6e1b;

    // 0x67e6e0c..0x67e6e1b: block 13
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 1);
    st64(rsi + 0x560, reinterpret_cast<std::uint64_t>(rbx));
    goto L_0x67e6f9a;

    // 0x67e6e1b..0x67e6e3b: block 14
L_0x67e6e1b:
    old_size = reinterpret_cast<std::uint64_t>(rbx) - ld64(rsi + 0x558);
    if (old_size == 0x7FFFFFFFFFFFFFFFULL) goto L_0x67e7059;

    // 0x67e6e3b..0x67e6e65: block 15
    {
        new_size = old_size + 1;
        std::uint64_t half = old_size >> 1;
        std::uint64_t guard = half ^ 0x7FFFFFFFFFFFFFFFULL;
        std::uint64_t cap = half + old_size;
        if (cap <= new_size) cap = new_size;
        if (old_size > guard) cap = 0x7FFFFFFFFFFFFFFFULL;
        capacity = cap;
    }
    if (capacity == 0) goto L_0x67e6f1a;
    if (capacity < 0x1000) goto L_0x67e6eba;
    if (capacity >= 0xFFFFFFFFFFFFFFD9ULL) goto L_0x67e705f;
    // 0x67e6e78..0x67e6ea0: block 18
    alloc_size = capacity + 0x27;
    raw_alloc = alloc_1a8(alloc_size);
    if (raw_alloc == nullptr) goto L_0x67e704b;

    // 0x67e6ea0..0x67e6eb8: block 19
L_0x67e6ea0:
    v = raw_alloc;
    r14 = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(raw_alloc) + 0x27) & ~static_cast<std::uintptr_t>(0x1F));
    st64(reinterpret_cast<std::uint8_t*>(r14) - 8, reinterpret_cast<std::uint64_t>(v));
    if (rbx != reinterpret_cast<void*>(ld64(rsi + 0x560))) goto L_0x67e6ee3;
    goto L_0x67e6f26;

    // 0x67e6eba..0x67e6eda: block 21
L_0x67e6eba:
    raw_alloc = alloc_1a8(capacity);
    if (raw_alloc == nullptr) goto L_0x67e6f11;
    r14 = raw_alloc;
    if (rbx == reinterpret_cast<void*>(ld64(rsi + 0x560))) goto L_0x67e6f26;
    goto L_0x67e6ee3;

    // 0x67e6f11..0x67e6f1a: block 24
L_0x67e6f11:
    sub_9bc830(reinterpret_cast<void*>(capacity));

    // 0x67e6f1a..0x67e6f26: block 25
L_0x67e6f1a:
    r14 = nullptr;
    if (rbx != reinterpret_cast<void*>(ld64(rsi + 0x560))) goto L_0x67e6ee3;
    goto L_0x67e6f26;

    // 0x67e6ee3..0x67e6f11: block 23
L_0x67e6ee3:
    {
        void* second = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + old_size + 1);
        std::uint64_t base = ld64(rsi + 0x558);
        sub_eec6de0(r14, reinterpret_cast<void*>(base), reinterpret_cast<std::uint64_t>(rbx) - base);
        std::uint64_t end = ld64(rsi + 0x560);
        sub_eec6de0(second, rbx, end - reinterpret_cast<std::uint64_t>(rbx));
    }
    goto L_0x67e6f7b;

    // 0x67e6f26..0x67e6f36: block 26
L_0x67e6f26:
    {
        std::uint64_t base = ld64(rsi + 0x558);
        std::uint64_t len = reinterpret_cast<std::uint64_t>(rbx) - base;
        sub_eec6de0(r14, reinterpret_cast<void*>(base), len);
    }

    // 0x67e6f36..0x67e6f47: block 27
L_0x67e6f7b:
    {
        std::uint64_t base = ld64(rsi + 0x558);
        if (base != 0) {
            // 0x67e6f47..0x67e6f5a: block 28
            std::uint64_t size = ld64(rsi + 0x568) - base;
            if (size < 0x1000) {
                // 0x67e6f76..0x67e6f7b: block 31
                sub_e935700(reinterpret_cast<void*>(base), size);
            } else {
                // 0x67e6f5a..0x67e6f6f: block 29
                void* header = reinterpret_cast<void*>(ld64(reinterpret_cast<std::uint8_t*>(base) - 8));
                if (base - 8 - reinterpret_cast<std::uint64_t>(header) >= 0x20) goto L_0x67e7065;
                // 0x67e6f6f..0x67e6f76: block 30
                sub_e935700(header, size + 0x27);
            }
        }
    }
    st64(rsi + 0x558, reinterpret_cast<std::uint64_t>(r14));
    st64(rsi + 0x560, new_size + reinterpret_cast<std::uint64_t>(r14));
    st64(rsi + 0x568, capacity + reinterpret_cast<std::uint64_t>(r14));

    // 0x67e6f9a..0x67e6ff2: block 33
L_0x67e6f9a:
    (void)vtbl2_call(flag);
    st64(&out_rec.header, 0x802007003ULL);
    eax32 = ~ld32(rsi + 0x558);
    eax32 += ld32(rsi + 0x560);
    st16(&out_rec.f56, static_cast<std::uint16_t>(eax32));
    flag = static_cast<std::uint8_t>(vtbl2_call(0x4A));

    {
        void* p = reinterpret_cast<void*>(ld64(rsi + 0x8));
        if (p != reinterpret_cast<void*>(ld64(rsi + 0x10))) {
            // 0x67e6ff2..0x67e700e: block 34
            sub_eec6ec0(p, &out_rec, 0xC8);
            st64(rsi + 0x8, ld64(rsi + 0x8) + 0xC8);
        } else {
            // 0x67e700e..0x67e701e: block 35
            sub_5aba6d0(rsi, p, &out_rec);
        }
    }

    // 0x67e701e..0x67e704b: block 36
    return vtbl2_call(flag);

    // 0x67e704b..0x67e7059: block 37
L_0x67e704b:
    sub_9bc830(reinterpret_cast<void*>(alloc_size));
    goto L_0x67e6ea0;

    // 0x67e7059..0x67e705f: block 38
L_0x67e7059:
    sub_75b60();

    // 0x67e705f..0x67e7065: block 39
L_0x67e705f:
    sub_75740();

    // 0x67e7065..0x67e707f: block 40
L_0x67e7065:
    {
        using Fn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        native::gameData<Fn>(0xF9A8C78)(0, 0, 0, 0);
    }
    __debugbreak(); // matches the original int3 at 0x67e707e
    return 0;
}

LIFT_FN(sub_67e6a70, "sub_67e6a70", 0x67e6a70, sub_67e6a70, nullptr);

} // namespace native::helpers
