// LIFT 0x6765020 size 0x550 1.26.62.01 DrawItem writer A (pools + 0xC8 index record, kind +0x04)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6765020.h"

namespace native::helpers {

static_assert(offsetof(sub_6765020_state, buf200_begin) == 0x8, "state+0x8");
static_assert(offsetof(sub_6765020_state, buf200_end) == 0x10, "state+0x10");
static_assert(offsetof(sub_6765020_state, pool0_begin) == 0x588, "state+0x588");
static_assert(offsetof(sub_6765020_state, pool0_end) == 0x590, "state+0x590");
static_assert(offsetof(sub_6765020_state, pool0_cap) == 0x598, "state+0x598");
static_assert(offsetof(sub_6765020_state, vec1_begin) == 0x8a0, "state+0x8a0");
static_assert(offsetof(sub_6765020_state, vec1_end) == 0x8a8, "state+0x8a8");
static_assert(offsetof(sub_6765020_state, vec1_cap) == 0x8b0, "state+0x8b0");
static_assert(offsetof(sub_6765020_elem, f10) == 0x10, "elem+0x10");

LIFT_FN(sub_6765020, "sub_6765020", 0x6765020, sub_6765020, nullptr);

#if 0
0x6765046  call 0x5ABA5C0
0x6765099  call qword ptr [0xF99FFA0]
0x67650cd  call 0x6764990
0x67650e6  call 0x6765870
0x67650fe  call qword ptr [0xF99FFA0]
0x6765130  call qword ptr [0xF99FFA0]
0x6765163  call 0x1EF6F90
0x676517b  call qword ptr [0xF99FFA0]
0x67651b4  call qword ptr [0xF99FFA0]
0x67651e7  call 0x1EF6F90
0x67651ff  call qword ptr [0xF99FFA0]
0x6765231  call qword ptr [0xF99FFA0]
0x6765262  call 0x14DB710
0x676527a  call qword ptr [0xF99FFA0]
0x67652bb  call qword ptr [0xF99FFA0]
0x676533b  call 0x6760A80
0x6765353  call qword ptr [0xF99FFA0]
0x676538c  call qword ptr [0xF99FFA0]
0x67653b3  call 0xE869FF0
0x67653ec  call 0x6760710
0x6765404  call qword ptr [0xF99FFA0]
0x676543b  call 0x6762270
0x6765472  call qword ptr [0xF99FFA0]
0x6765481  call 0x675FB30
0x6765499  call qword ptr [0xF99FFA0]
0x67654cc  call 0x675F3B0
0x676550a  call qword ptr [0xF99FFA0]
0x676552a  call 0xEEC6EC0
0x6765543  call 0x5ABA6D0
0x676555b  call qword ptr [0xF99FFA0]
#endif

static uint8_t callVTableSlot2(void* obj, uint8_t b) {
    sub_6765020_rax* iface = reinterpret_cast<sub_6765020_rax*>(obj);
    void** vt = reinterpret_cast<void**>(iface->f0);
    return reinterpret_cast<Slot2Fn>(vt[2])(iface, b);
}

static uint32_t ptrLow32(void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static void copyElement0x58(sub_6765020_elem* dst, const sub_6765020_elem* src) {
    dst->f0[0] = src->f0[0];
    dst->f0[1] = src->f0[1];
    dst->f10 = src->f10;
    dst->f14 = src->f14;
    dst->f18 = src->f18;
    dst->f1c = src->f1c;
    dst->f20 = src->f20;
    dst->f24 = src->f24;
    dst->f28[0] = src->f28[0];
    dst->f28[1] = src->f28[1];
    dst->f38[0] = src->f38[0];
    dst->f38[1] = src->f38[1];
}

uintptr_t sub_6765020(void* self, void* rdx_arg, void* r8_arg, void* r9_arg,
                      void* a5, void* a6, void* a7, void* a8, void* a9, void* a10) {
    sub_6765020_state* s = reinterpret_cast<sub_6765020_state*>(::native::ThreadLocalObject_get(self));
    void* rbx = r8_arg;
    void* rdi = r9_arg;
    uint8_t stateByte = 0;
    uint64_t scratch = 0;
    uint16_t count1 = 0, count2 = 0, count3 = 0, count4 = 0;
    uint16_t count5 = 0, count6 = 0, count7 = 0, count8 = 0;

    // 0x6765020..0x67650a2
    void* allocator = ::native::gameData<void*>(0x1233e1b0);
    stateByte = callVTableSlot2(allocator, 0x4a);

    // 0x67650a2..0x67650ec
    if (s->pool0_end == s->pool0_cap) {
        sub_6765870(reinterpret_cast<void*>(&s->pool0_begin), s->pool0_end, rdx_arg, r9_arg);
    } else {
        void* end = s->pool0_end;
        *reinterpret_cast<void**>(end) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(end) + 0x10);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(end) + 8) = 0x100000000ULL;
        sub_6764990(end, rdx_arg, r8_arg, r9_arg);
        s->pool0_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(end) + 0x30);
    }

    // 0x67650ec..0x6765149
    stateByte = callVTableSlot2(allocator, 0x4a);
    { uint32_t d = ptrLow32(s->pool0_end) - ptrLow32(s->pool0_begin); count1 = static_cast<uint16_t>(((d >> 4) * 0xffffaaabu) - 1u); }
    stateByte = callVTableSlot2(allocator, 0x4a);

    // 0x6765149..0x6765169
    if (s->vec1_end == s->vec1_cap) {
        sub_1ef6f90(reinterpret_cast<void*>(&s->vec1_begin), s->vec1_end, rbx, r9_arg);
    } else {
        *reinterpret_cast<uint16_t*>(s->vec1_end) = *reinterpret_cast<const uint16_t*>(rbx);
        s->vec1_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(s->vec1_end) + 2);
    }

    // 0x6765169..0x67651ed
    stateByte = callVTableSlot2(allocator, 0x4a);
    scratch = 0x200000001ull;
    { uint32_t d = ptrLow32(s->vec1_end) - ptrLow32(s->vec1_begin); count2 = static_cast<uint16_t>((d >> 1) - 1u); }
    stateByte = callVTableSlot2(allocator, 0x4a);
    if (s->vec2_end == s->vec2_cap) {
        sub_1ef6f90(reinterpret_cast<void*>(&s->vec2_begin), s->vec2_end, rdi, r9_arg);
    } else {
        *reinterpret_cast<uint16_t*>(s->vec2_end) = *reinterpret_cast<const uint16_t*>(rdi);
        s->vec2_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(s->vec2_end) + 2);
    }

    // 0x67651ed..0x6765268
    stateByte = callVTableSlot2(allocator, 0x4a);
    { uint32_t d = ptrLow32(s->vec2_end) - ptrLow32(s->vec2_begin); count3 = static_cast<uint16_t>((d >> 1) - 1u); }
    stateByte = callVTableSlot2(allocator, 0x4a);
    rdi = a5;
    if (s->vec3_end == s->vec3_cap) {
        sub_14db710(reinterpret_cast<void*>(&s->vec3_begin), s->vec3_end, rdi, r9_arg);
    } else {
        *reinterpret_cast<uint32_t*>(s->vec3_end) = *reinterpret_cast<const uint32_t*>(rdi);
        s->vec3_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(s->vec3_end) + 4);
    }

    // 0x6765268..0x6765341
    stateByte = callVTableSlot2(allocator, 0x4a);
    scratch = 0x204400001ull;
    { uint32_t d = ptrLow32(s->vec3_end) - ptrLow32(s->vec3_begin); count4 = static_cast<uint16_t>((d >> 2) - 1u); }
    stateByte = callVTableSlot2(allocator, 0x4a);
    rdi = a6;
    if (s->vec4_end == s->vec4_cap) {
        sub_6760a80(reinterpret_cast<void*>(&s->vec4_begin), s->vec4_end, rdi, r9_arg);
    } else {
        copyElement0x58(reinterpret_cast<sub_6765020_elem*>(s->vec4_end),
                        reinterpret_cast<const sub_6765020_elem*>(rdi));
        s->vec4_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(s->vec4_end) + 0x58);
    }

    // 0x6765341..0x67653f2
    stateByte = callVTableSlot2(allocator, 0x4a);
    { uint32_t d = ptrLow32(s->vec4_end) - ptrLow32(s->vec4_begin); count5 = static_cast<uint16_t>(((d >> 3) * 0xffff8ba3u) - 1u); }
    stateByte = callVTableSlot2(allocator, 0x4a);
    rdi = a7;
    if (s->vec5_end == s->vec5_cap) {
        sub_6760710(reinterpret_cast<VecBase*>(&s->vec5_begin),
                    reinterpret_cast<Element*>(s->vec5_end),
                    reinterpret_cast<Element*>(rdi));
    } else {
        *reinterpret_cast<void**>(s->vec5_end) = *reinterpret_cast<void**>(rdi);
        native::d3d12::sub_e869ff0(
            reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<uint8_t*>(s->vec5_end) + 8),
            reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<const uint8_t*>(rdi) + 8),
            a6, r9_arg);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s->vec5_end) + 0x80) =
            *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(rdi) + 0x80);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x80) = 0;
        s->vec5_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(s->vec5_end) + 0x88);
    }

    // 0x67653f2..0x6765549
    stateByte = callVTableSlot2(allocator, 0x4a);
    { uint32_t d = ptrLow32(s->vec5_end) - ptrLow32(s->vec5_begin); count6 = static_cast<uint16_t>(((d >> 3) * 0xfffff0f1u) - 1u); }
    stateByte = callVTableSlot2(allocator, 0x4a);
    sub_6762270(reinterpret_cast<void*>(&s->vec6_begin), a8);
    { uint32_t d = s->vec6_end - ptrLow32(s->vec6_begin); count7 = static_cast<uint16_t>(((d >> 2) * 0xffff8ba3u) - 1u); }

    sub_675fb30(reinterpret_cast<void*>(&s->vec7_begin), a9, a7, r9_arg);
    stateByte = callVTableSlot2(allocator, 0x4a);
    { uint32_t d = s->vec7_end - ptrLow32(s->vec7_begin); count8 = static_cast<uint16_t>(((d >> 3) * 0xffff8e39u) - 1u); }

    sub_675f3b0(reinterpret_cast<void*>(&s->pool2_begin), a10, a7, r9_arg);
    scratch = 0x207407001ull;
    { uint32_t d = s->pool2_end - s->pool2_begin; count8 = static_cast<uint16_t>(((d >> 3) * 0xffff8ba3u) - 1u); }
    stateByte = callVTableSlot2(allocator, 0x4a);

    if (s->buf200_begin == s->buf200_end) {
        sub_5aba6d0(s, reinterpret_cast<void*>(s->buf200_begin), &scratch, r9_arg);
    } else {
        sub_eec6ec0(reinterpret_cast<void*>(s->buf200_begin), &scratch, 0xc8);
        s->buf200_begin += 0xc8;
    }

    // 0x6765549..0x6765570
    stateByte = callVTableSlot2(allocator, stateByte);
    (void)rdx_arg;
    (void)count1; (void)count2; (void)count3; (void)count4;
    (void)count5; (void)count6; (void)count7; (void)count8;
    return static_cast<uintptr_t>(stateByte);
}

} // namespace native::helpers
