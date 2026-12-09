// LIFT 0x6765020 size 0x550 1.26.62.01 DrawItem writer A (pools + 0xC8 index record, kind +0x04)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6765020.h"


namespace native::helpers {

// Layout assertion: every field read or written by this lift has an offsetof static_assert
// in the matching header struct (sub_6765020.h). This file repeats those checks.
static_assert(offsetof(sub_6765020_state, buf200_begin) == 0x8, "state+0x8");
static_assert(offsetof(sub_6765020_state, pool0_begin) == 0x588, "state+0x588");
static_assert(offsetof(sub_6765020_state, vec4_end) == 0x758, "state+0x758");
static_assert(offsetof(sub_6765020_elem, f10) == 0x10, "elem+0x10");

LIFT_FN(sub_6765020, "sub_6765020", 0x6765020, sub_6765020, nullptr);

// Verbatim call instructions from the disassembly of [0x6765020, 0x6765570) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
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

// Guarded indirect call: mirrors the listing exactly:
//   mov rcx,[0x1233E1B0]   (allocator object pointer)
//   mov rax,[rcx]          (vtable pointer)
//   mov rax,[rax+0x10]     (vtable slot 2 -> rax, the call target)
//   mov dl,0x4A; call rax  (rcx = interface object, dl = flag byte) -> al
// The value at 0xF99FFA0 is never read and sub_eea6040 is never called.
static uint8_t callVTableSlot2(void* obj, uint8_t b) {
    sub_6765020_rax* iface = ::native::gameData<sub_6765020_rax*>(0x1233E1B0);
    void** vt = reinterpret_cast<void**>(iface->f0);          // [rcx] then [rax+0x10]
    using Fn = uint8_t (__cdecl*)(void*, uint8_t);
    return reinterpret_cast<Fn>(vt[2])(obj, b);               // call vtable slot 2
}

static uint32_t ptrLow32(void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

uintptr_t sub_6765020(void* self, void* frameData, void* sourceItem2, void* sourceItem3,
                      void* a5, void* a6, void* a7, void* a8, void* a9, void* a10) {
    // rsi = ThreadLocalObject value (FrameData pool base), rbx = sourceItem2
    sub_6765020_state* s = reinterpret_cast<sub_6765020_state*>(sub_5aba5c0(self));
    void* rbx = sourceItem2;
    uint8_t flag77 = 0;
    uint64_t marker_60 = 0;
    uint16_t local_0e = 0, local_50 = 0, local_24 = 0, local_1c = 0, local_34 = 0;
    uint16_t local_36 = 0, local_20 = 0, local_1e = 0, local_38 = 0;

    // ---- 0x6765020..0x67650a2: block 0 ----
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);

    // ---- 0x67650a2..0x67650dc: block 1 (pool0 not full) / 0x67650dc..0x67650ec: block 2 (full) ----
    if (s->pool0_end == s->pool0_cap) {
        sub_6765870(reinterpret_cast<void*>(&s->pool0_begin), s->pool0_end, frameData, sourceItem3);
    } else {
        void* end = s->pool0_end;
        *reinterpret_cast<void**>(end) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(end) + 0x10);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(end) + 8) = 0x100000000ULL;
        sub_6764990(end, frameData, rbx, sourceItem3);
        s->pool0_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(end) + 0x30);
    }

    // ---- 0x67650ec..0x6765149: block 3 ----
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    {
        uint32_t d = ptrLow32(s->pool0_end) - ptrLow32(s->pool0_begin);
        local_0e = static_cast<uint16_t>(((d >> 4) * 0xFFFFAAABu) - 1u);
    }
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);

    // ---- 0x6765149..0x6765159: block 4 (vec1 not full) / 0x6765159..0x6765169: block 5 (full) ----
    if (s->vec1_end == s->vec1_cap) {
        sub_1ef6f90(reinterpret_cast<void*>(&s->vec1_begin), s->vec1_end, rbx, sourceItem3);
    } else {
        *reinterpret_cast<uint16_t*>(s->vec1_end) = *reinterpret_cast<const uint16_t*>(rbx);
        s->vec1_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(s->vec1_end) + 2);
    }

    // ---- 0x6765169..0x67651cd: block 6 ----
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    marker_60 = 0x200000001ULL;
    {
        uint32_t d = ptrLow32(s->vec1_end) - ptrLow32(s->vec1_begin);
        local_50 = static_cast<uint16_t>((d >> 1) - 1u);
    }
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);

    // ---- 0x67651cd..0x67651dd: block 7 (vec2 not full) / 0x67651dd..0x67651ed: block 8 (full) ----
    if (s->vec2_end == s->vec2_cap) {
        sub_1ef6f90(reinterpret_cast<void*>(&s->vec2_begin), s->vec2_end, sourceItem3, sourceItem3);
    } else {
        *reinterpret_cast<uint16_t*>(s->vec2_end) = *reinterpret_cast<const uint16_t*>(sourceItem3);
        s->vec2_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(s->vec2_end) + 2);
    }

    // ---- 0x67651ed..0x676524a: block 9 ----
    (void)a5; // [rbp+0xD0] saved argument read is dead in the listing
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    {
        uint32_t d = ptrLow32(s->vec2_end) - ptrLow32(s->vec2_begin);
        local_24 = static_cast<uint16_t>((d >> 1) - 1u);
    }
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);

    // ---- 0x676524a..0x6765258: block 10 (vec3 not full) / 0x6765258..0x6765268: block 11 (full) ----
    if (s->vec3_end == s->vec3_cap) {
        sub_14db710(reinterpret_cast<void*>(&s->vec3_begin), s->vec3_end, a5, sourceItem3);
    } else {
        *reinterpret_cast<uint32_t*>(s->vec3_end) = *reinterpret_cast<const uint32_t*>(sourceItem3);
        s->vec3_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(s->vec3_end) + 4);
    }

    // ---- 0x6765268..0x67652d4: block 12 ----
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    marker_60 = 0x204400001ULL;
    {
        uint32_t d = ptrLow32(s->vec3_end) - ptrLow32(s->vec3_begin);
        local_1c = static_cast<uint16_t>((d >> 2) - 1u);
    }
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    void* rdi_d8 = a6; // [rbp+0xD8] saved argument

    // ---- 0x67652d4..0x6765331: block 13 (vec4 not full) / 0x6765331..0x6765341: block 14 (full) ----
    if (s->vec4_end == s->vec4_cap) {
        sub_6760a80(reinterpret_cast<void*>(&s->vec4_begin), s->vec4_end, rdi_d8, sourceItem3);
    } else {
        *reinterpret_cast<sub_6765020_elem*>(s->vec4_end) =
            *reinterpret_cast<const sub_6765020_elem*>(rdi_d8);
        s->vec4_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(s->vec4_end) + 0x58);
    }

    // ---- 0x6765341..0x67653a3: block 15 ----
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    {
        uint32_t d = ptrLow32(s->vec4_end) - ptrLow32(s->vec4_begin);
        local_34 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8BA3u) - 1u);
    }
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);

    // ---- 0x67653a5..0x67653df: block 16 (vec5 not full) / 0x67653df..0x67653f2: block 17 (full) ----
    if (s->vec5_end == s->vec5_cap) {
        sub_6760710(reinterpret_cast<void*>(&s->vec5_begin),
                    reinterpret_cast<void*>(s->vec5_end),
                    reinterpret_cast<void*>(a7),
                    sourceItem3);
    } else {
        void* dst = s->vec5_end;
        *reinterpret_cast<void**>(dst) = *reinterpret_cast<void**>(a7);
        ::native::d3d12::sub_e869ff0(
            reinterpret_cast<d3d12::MoveStruct*>(reinterpret_cast<uint8_t*>(dst) + 8),
            reinterpret_cast<const d3d12::MoveStruct*>(reinterpret_cast<const uint8_t*>(a7) + 8),
            a6,
            sourceItem3);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(dst) + 0x80) =
            *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(a7) + 0x80);
        *reinterpret_cast<uint64_t*>(const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(a7) + 0x80)) = 0;
        s->vec5_end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(dst) + 0x88);
    }

    // ---- 0x67653f2..0x676551d: block 18 ----
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    {
        uint32_t d = ptrLow32(s->vec5_end) - ptrLow32(s->vec5_begin);
        local_36 = static_cast<uint16_t>(((d >> 3) * 0xFFFFF0F1u) - 1u);
    }
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);

    sub_6762270(reinterpret_cast<void*>(&s->vec6_begin), a8, a7, sourceItem3);
    {
        uint32_t d = s->vec6_end - ptrLow32(s->vec6_begin);
        local_20 = static_cast<uint16_t>(((d >> 2) * 0xFFFF8BA3u) - 1u);
    }

    sub_675fb30(reinterpret_cast<DrawItemPool*>(&s->vec7_begin), reinterpret_cast<DrawItem*>(a9), a7, sourceItem3);
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    {
        uint32_t d = s->vec7_end - ptrLow32(s->vec7_begin);
        local_1e = static_cast<uint16_t>(((d >> 3) * 0xFFFF8E39u) - 1u);
    }

    sub_675f3b0(reinterpret_cast<void*>(&s->pool2_begin), a10, a7, sourceItem3);
    marker_60 = 0x207407001ULL;
    {
        uint32_t d = s->pool2_end - s->pool2_begin;
        local_38 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8BA3u) - 1u);
    }
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);

    // ---- 0x676551d..0x6765539: block 19 (buf200 not full) / 0x6765539..0x6765549: block 20 (full) ----
    uint64_t f8 = s->buf200_begin;
    uint64_t f10 = s->buf200_end;
    if (f8 == f10) {
        sub_5aba6d0(s, reinterpret_cast<void*>(f8), &marker_60, sourceItem3);
    } else {
        sub_eec6ec0(reinterpret_cast<void*>(f8), &marker_60, 0xC8);
        s->buf200_begin = f8 + 0xC8;
    }

    // ---- 0x6765549..0x6765570: block 21 ----
    flag77 = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), flag77);
    return static_cast<uintptr_t>(flag77);
}

} // namespace native::helpers
