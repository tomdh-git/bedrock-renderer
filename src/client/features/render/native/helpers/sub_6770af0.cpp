// LIFT 0x6770af0 size 0x667 1.26.62.01 sub_6770af0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6770af0.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"

namespace native { void* ThreadLocalObject_get(void* self); }

// Forward declarations for lift-set callees (avoid including headers with conflicting declarations)
void* sub_675f3b0(void* a0, void* a1);    // pool +0x780 push
void* sub_675fb30(void* self, void* src); // pool +0x648 push (DrawItemPool*, DrawItem*)
uintptr_t sub_6762270(void* self, void* item); // pool +0x660 push
uintptr_t sub_6760710(void* self, void* position, void* value); // vector insert
void* sub_6760a80(void* self, void* a1, void* a2); // vector insert (0x58 element)
void sub_6760e60(void* self, void* a1); // buffer grow/replace
void* sub_eec6ec0(void* dst, const void* src, size_t n); // memcpy thunk

// Boundary callees
extern "C" void sub_1ef6f90(void* a0, void* a1); // 0x1EF6F90 - boundary=stl
extern "C" uintptr_t sub_5aba6d0(void* a1, void* a2, void* a3); // 0x5ABA6D0 - boundary=stl

namespace native::helpers {

LIFT_FN(sub_6770af0, "sub_6770af0", 0x6770af0, sub_6770af0, nullptr);

// Verbatim call instructions from the disassembly of [0x6770af0, 0x6771157) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6770b16  call 0x5ABA5C0
0x6770b5b  call 0x675F3B0
0x6770b92  call qword ptr [0xF99FFA0]
0x6770ba1  call 0x675FB30
0x6770bb9  call qword ptr [0xF99FFA0]
0x6770bec  call 0x6762270
0x6770c24  call qword ptr [0xF99FFA0]
0x6770c4b  call 0xE869FF0
0x6770c84  call 0x6760710
0x6770c9c  call qword ptr [0xF99FFA0]
0x6770cd5  call qword ptr [0xF99FFA0]
0x6770d55  call 0x6760A80
0x6770d6d  call qword ptr [0xF99FFA0]
0x6770dae  call qword ptr [0xF99FFA0]
0x6770de1  call 0x1EF6F90
0x6770df9  call qword ptr [0xF99FFA0]
0x6770e24  call qword ptr [0xF99FFA0]
0x6770e50  call 0x6760E60
0x6770e68  call qword ptr [0xF99FFA0]
0x6770e99  call qword ptr [0xF99FFA0]
0x6770ec5  call 0x6760E60
0x6770edd  call qword ptr [0xF99FFA0]
0x6770f15  call qword ptr [0xF99FFA0]
0x6770f48  call 0x1EF6F90
0x6770f60  call qword ptr [0xF99FFA0]
0x6770f8b  call qword ptr [0xF99FFA0]
0x6770fb7  call 0x6760E60
0x6770fcf  call qword ptr [0xF99FFA0]
0x6771006  call qword ptr [0xF99FFA0]
0x6771032  call 0x6760E60
0x677104a  call qword ptr [0xF99FFA0]
0x6771073  call qword ptr [0xF99FFA0]
0x67710a2  call 0x6760E60
0x67710ba  call qword ptr [0xF99FFA0]
0x67710f1  call qword ptr [0xF99FFA0]
0x6771111  call 0xEEC6EC0
0x677112a  call 0x5ABA6D0
0x6771142  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6770af0, 0x6771157) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6770af0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8) {
    // Frame locals (mapped from rbp offsets)
    std::uint8_t f77 = 0;              // [rbp+0x77]
    std::uint64_t f78 = 0xFFFFFFFFFFFFFFFEull; // [rbp+0x78] cookie
    // Negative offset locals (written, mostly dead stores)
    std::int16_t local_m30 = 0;        // [rbp-0x30]
    std::int16_t local_m16 = 0;        // [rbp-0x16]
    std::int16_t local_m18 = 0;        // [rbp-0x18]
    std::int16_t local_m2e = 0;        // [rbp-0x2E]
    std::int16_t local_m2c = 0;        // [rbp-0x2C]
    std::int16_t local_m22 = 0;        // [rbp-0x22]
    std::int16_t local_m48 = 0;        // [rbp-0x48]
    std::int16_t local_m1c = 0;        // [rbp-0x1C]
    std::int16_t local_m42 = 0;        // [rbp-0x42]
    std::int16_t local_46 = 0;         // [rbp+0x46]
    std::int16_t local_30 = 0;         // [rbp+0x30]
    std::int16_t local_1c = 0;         // [rbp+0x1C]
    // [rbp-0x58] and [rbp-0x50] are 64-bit locals
    std::uint64_t local_m58 = 0;       // [rbp-0x58]
    std::uint64_t local_m50 = 0;       // [rbp-0x50]
    // Stack args (from caller's frame, at [rbp+0xD0..0xE8])
    void* arg5 = a5;  // [rbp+0xD0]
    void* arg6 = a6;  // [rbp+0xD8]
    void* arg7 = a7;  // [rbp+0xE0]
    void* arg8 = a8;  // [rbp+0xE8]

    // Register state tracked across blocks
    void* rbx = a3;
    void* rdi = a4;
    void* r14 = a2;
    FrameData* rsi = nullptr;  // will be set from ThreadLocalObject_get return

    // Helper for vtable[2] call through data_1233e1b0
    auto call_vt2 = [&](std::uint8_t dl) -> std::uint8_t {
        std::uintptr_t obj = native::gameData<std::uintptr_t>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(obj);
        using Fn = std::uint8_t (__cdecl*)(std::uintptr_t, std::uint8_t);
        return reinterpret_cast<Fn>(vt[2])(obj, dl);
    };

    std::uint32_t v = 0;
    std::uintptr_t retval = 0;
    void* rdx = nullptr;

    // ========== Block 0: 0x6770af0..0x6770c3d ==========
    // Prologue: zero frame locals [rbp+0x60]..[rbp-0x50], call sub_5aba5c0, init pools
    rsi = reinterpret_cast<FrameData*>(::native::ThreadLocalObject_get(a1));
    // Zero frame: [rbp+0x60], [rbp+0x50], [rbp+0x40], [rbp+0x30], [rbp+0x20], [rbp+0x10], [rbp], [rbp-0x10], [rbp-0x20], [rbp-0x30], [rbp-0x40], [rbp-0x50]
    // (already zeroed by local initialization above)

    // sub_675f3b0(pool780, a2)
    sub_675f3b0(&rsi->pool780, a2);

    // local_m30 = ((rsi->pool780_count - (uint32_t)rsi->pool780) >> 3) * 0xFFFF8BA3 - 1
    v = rsi->pool780_count - reinterpret_cast<std::uintptr_t>(rsi->pool780);
    v >>= 3;
    v = v * 0xFFFF8BA3u;
    v = v - 1;
    local_m30 = static_cast<std::int16_t>(v);

    r14 = &rsi->pool648;

    // First vtable[2] call with dl=0x4A
    f77 = call_vt2(0x4A);

    // sub_675fb30(r14=pool648, rbx=a3)
    sub_675fb30(rsi->pool648, rbx);

    // Second vtable[2] call with dl=f77
    f77 = call_vt2(f77);

    rbx = arg5;  // [rbp+0xD0]

    // local_m16 = ((rsi->pool648_count - (uint32_t)rsi->pool648) >> 3) * 0xFFFF8E39 - 1
    v = rsi->pool648_count - reinterpret_cast<std::uintptr_t>(rsi->pool648);
    v >>= 3;
    v = v * 0xFFFF8E39u;
    v = v - 1;
    local_m16 = static_cast<std::int16_t>(v);

    // sub_6762270(pool660, rdi)
    sub_6762270(&rsi->pool660, rdi);

    local_m58 = 0x3001000ull;  // [rbp-0x58]

    // local_m18 = ((rsi->pool660_count - (uint32_t)rsi->pool660) >> 2) * 0xFFFF8BA3 - 1
    v = rsi->pool660_count - reinterpret_cast<std::uintptr_t>(rsi->pool660);
    v >>= 2;
    v = v * 0xFFFF8BA3u;
    v = v - 1;
    local_m18 = static_cast<std::int16_t>(v);

    // Third vtable[2] call with dl=0x4A
    f77 = call_vt2(0x4A);

    rdi = rsi->buf768_cur;
    if (rdi == rsi->buf768_end) {
        goto L_0x6770c77;
    }
    goto L_0x6770c3d;

    // ========== Block 1: 0x6770c3d..0x6770c77 ==========
    L_0x6770c3d:;
    // Copy element from rbx to rdi, advance buf768_cur by 0x88
    // mov rax,[rbx]; mov [rdi],rax
    *reinterpret_cast<std::uint64_t*>(rdi) = *reinterpret_cast<std::uint64_t*>(rbx);
    // lea rcx,[rdi+8]; lea rdx,[rbx+8]; call sub_e869ff0
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<std::uintptr_t>(rdi) + 8),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<std::uintptr_t>(rbx) + 8)
    );
    // mov rax,[rbx+0x80]; mov [rdi+0x80],rax; mov qword ptr [rbx+0x80],0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x80) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x80);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x80) = 0;
    // add qword ptr [rsi+0x770],0x88
    rsi->buf768_cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->buf768_cur) + 0x88);
    goto L_0x6770c8a;

    // ========== Block 2: 0x6770c77..0x6770c8a ==========
    L_0x6770c77:;
    // sub_6760710(&buf768_begin, rdi, rbx)
    sub_6760710(
        &rsi->buf768_begin,
        rdi,
        rbx
    );
    // fallthrough

    // ========== Block 3: 0x6770c8a..0x6770cee ==========
    L_0x6770c8a:;
    // vtable[2] call with dl=f77
    f77 = call_vt2(f77);

    // local_m2e = ((rsi->buf768_cur - rsi->buf768_begin) >> 3) * 0xFFFFF0F1 - 1
    v = (reinterpret_cast<std::uintptr_t>(rsi->buf768_cur) - reinterpret_cast<std::uintptr_t>(rsi->buf768_begin)) >> 3;
    v = v * 0xFFFFF0F1u;
    v = v - 1;
    local_m2e = static_cast<std::int16_t>(v);

    // vtable[2] call with dl=0x4A
    f77 = call_vt2(0x4A);

    rdi = arg6;  // [rbp+0xD8]
    if (rsi->buf750_cur == rsi->buf750_end) {
        goto L_0x6770d4b;
    }
    goto L_0x6770cee;

    // ========== Block 4: 0x6770cee..0x6770d4b ==========
    L_0x6770cee:;
    // Copy 0x58 bytes from rdi to rdx (rsi->buf750_cur)
    rdx = rsi->buf750_cur;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x10) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    *reinterpret_cast<__m128i*>(rdx) = *reinterpret_cast<__m128i*>(rdi);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x14) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x14);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x18) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x18);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x1C) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x1C);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x20) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x20);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x24) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x24);
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x28) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x28);
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x38) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x38);
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x47) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x47);
    rsi->buf750_cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->buf750_cur) + 0x58);
    goto L_0x6770d5b;

    // ========== Block 5: 0x6770d4b..0x6770d5b ==========
    L_0x6770d4b:;
    // sub_6760a80(&buf750_begin, rdi)
    sub_6760a80(&rsi->buf750_begin, nullptr, rdi);
    // fallthrough to L_0x6770d5b

    // ========== Block 6: 0x6770d5b..0x6770dc7 ==========
    L_0x6770d5b:;
    f77 = call_vt2(f77);

    local_m58 = 0x3007000ull;

    // local_m2c = ((rsi->buf750_cur - rsi->buf750_begin) >> 3) * 0xFFFF8BA3 - 1
    v = (reinterpret_cast<std::uintptr_t>(rsi->buf750_cur) - reinterpret_cast<std::uintptr_t>(rsi->buf750_begin)) >> 3;
    v = v * 0xFFFF8BA3u;
    v = v - 1;
    local_m2c = static_cast<std::int16_t>(v);

    rdi = arg7;  // [rbp+0xE0]

    f77 = call_vt2(0x4A);

    if (rsi->buf8A0_cur == rsi->buf8A0_end) {
        goto L_0x6770dd7;
    }
    goto L_0x6770dc7;

    // ========== Block 7: 0x6770dc7..0x6770dd7 ==========
    L_0x6770dc7:;
    // movzx eax,word ptr [rdi]; mov [rdx],ax; add qword ptr [rsi+0x8A8],2
    *reinterpret_cast<std::uint16_t*>(rsi->buf8A0_cur) = *reinterpret_cast<std::uint16_t*>(rdi);
    rsi->buf8A0_cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->buf8A0_cur) + 2);
    goto L_0x6770de7;

    // ========== Block 8: 0x6770dd7..0x6770de7 ==========
    L_0x6770dd7:;
    // sub_1ef6f90(&buf8A0_begin, rdi) - boundary/STL call
    sub_1ef6f90(&rsi->buf8A0_begin, rdi);
    // fallthrough

    // ========== Block 9: 0x6770de7..0x6770e3d ==========
    L_0x6770de7:;
    f77 = call_vt2(f77);

    // local_m48 = ((rsi->buf8A0_cur - rsi->buf8A0_begin) >> 1) - 1
    v = (reinterpret_cast<std::uintptr_t>(rsi->buf8A0_cur) - reinterpret_cast<std::uintptr_t>(rsi->buf8A0_begin)) >> 1;
    v = v - 1;
    local_m48 = static_cast<std::int16_t>(v);

    f77 = call_vt2(0x4A);

    if (rsi->buf6D8_cur == rsi->buf6D8_end) {
        goto L_0x6770e49;
    }
    goto L_0x6770e3d;

    // ========== Block 10: 0x6770e3d..0x6770e49 ==========
    L_0x6770e3d:;
    // inc rdx; mov [rsi+0x6E0],rdx
    rsi->buf6D8_cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->buf6D8_cur) + 1);
    goto L_0x6770e56;

    // ========== Block 11: 0x6770e49..0x6770e56 ==========
    L_0x6770e49:;
    // sub_6760e60(&buf6D8_begin)
    sub_6760e60(&rsi->buf6D8_begin, nullptr);
    // fallthrough

    // ========== Block 12: 0x6770e56..0x6770eb2 ==========
    L_0x6770e56:;
    f77 = call_vt2(f77);

    local_m58 = 0x3087001ull;

    // local_m22 = ~(rsi->buf6D8_begin) + rsi->buf6D8_cur  (not eax + add)
    v = ~reinterpret_cast<std::uintptr_t>(rsi->buf6D8_begin) + reinterpret_cast<std::uintptr_t>(rsi->buf6D8_cur);
    local_m22 = static_cast<std::int16_t>(v & 0xFFFF);

    f77 = call_vt2(0x4A);

    if (rsi->buf1F8_cur == rsi->buf1F8_end) {
        goto L_0x6770ebe;
    }
    goto L_0x6770eb2;

    // ========== Block 13: 0x6770eb2..0x6770ebe ==========
    L_0x6770eb2:;
    rsi->buf1F8_cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->buf1F8_cur) + 1);
    goto L_0x6770ecb;

    // ========== Block 14: 0x6770ebe..0x6770ecb ==========
    L_0x6770ebe:;
    sub_6760e60(&rsi->buf1F8_begin, nullptr);
    // fallthrough

    // ========== Block 15: 0x6770ecb..0x6770f2e ==========
    L_0x6770ecb:;
    f77 = call_vt2(f77);

    local_m50 = 0x80ull;  // [rbp-0x50]

    rdi = arg8;  // [rbp+0xE8]

    // local_46 = ~(rsi->buf1F8_begin) + rsi->buf1F8_cur
    v = ~reinterpret_cast<std::uintptr_t>(rsi->buf1F8_begin) + reinterpret_cast<std::uintptr_t>(rsi->buf1F8_cur);
    local_46 = static_cast<std::int16_t>(v & 0xFFFF);

    f77 = call_vt2(0x4A);

    if (rsi->buf690_cur == rsi->buf690_end) {
        goto L_0x6770f3e;
    }
    goto L_0x6770f2e;

    // ========== Block 16: 0x6770f2e..0x6770f3e ==========
    L_0x6770f2e:;
    *reinterpret_cast<std::uint16_t*>(rsi->buf690_cur) = *reinterpret_cast<std::uint16_t*>(rdi);
    rsi->buf690_cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->buf690_cur) + 2);
    goto L_0x6770f4e;

    // ========== Block 17: 0x6770f3e..0x6770f4e ==========
    L_0x6770f3e:;
    sub_1ef6f90(&rsi->buf690_begin, rdi);
    // fallthrough

    // ========== Block 18: 0x6770f4e..0x6770fa4 ==========
    L_0x6770f4e:;
    f77 = call_vt2(f77);

    // local_m1c = ((rsi->buf690_cur - rsi->buf690_begin) >> 1) - 1
    v = (reinterpret_cast<std::uintptr_t>(rsi->buf690_cur) - reinterpret_cast<std::uintptr_t>(rsi->buf690_begin)) >> 1;
    v = v - 1;
    local_m1c = static_cast<std::int16_t>(v);

    f77 = call_vt2(0x4A);

    if (rsi->buf300_cur == rsi->buf300_end) {
        goto L_0x6770fb0;
    }
    goto L_0x6770fa4;

    // ========== Block 19: 0x6770fa4..0x6770fb0 ==========
    L_0x6770fa4:;
    rsi->buf300_cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->buf300_cur) + 1);
    goto L_0x6770fbd;

    // ========== Block 20: 0x6770fb0..0x6770fbd ==========
    L_0x6770fb0:;
    sub_6760e60(&rsi->buf300_begin, nullptr);
    // fallthrough

    // ========== Block 21: 0x6770fbd..0x677101f ==========
    L_0x6770fbd:;
    f77 = call_vt2(f77);

    local_m58 = 0x1000000003487001ull;

    // local_30 = ~(rsi->buf300_begin) + rsi->buf300_cur
    v = ~reinterpret_cast<std::uintptr_t>(rsi->buf300_begin) + reinterpret_cast<std::uintptr_t>(rsi->buf300_cur);
    local_30 = static_cast<std::int16_t>(v & 0xFFFF);

    f77 = call_vt2(0x4A);

    if (rsi->buf858_cur == rsi->buf858_end) {
        goto L_0x677102b;
    }
    goto L_0x677101f;

    // ========== Block 22: 0x677101f..0x677102b ==========
    L_0x677101f:;
    rsi->buf858_cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->buf858_cur) + 1);
    goto L_0x6771038;

    // ========== Block 23: 0x677102b..0x6771038 ==========
    L_0x677102b:;
    sub_6760e60(&rsi->buf858_begin, nullptr);
    // fallthrough

    // ========== Block 24: 0x6771038..0x677108c ==========
    L_0x6771038:;
    f77 = call_vt2(f77);

    // local_m42 = ~(rsi->buf858_begin) + rsi->buf858_cur
    v = ~reinterpret_cast<std::uintptr_t>(rsi->buf858_begin) + reinterpret_cast<std::uintptr_t>(rsi->buf858_cur);
    local_m42 = static_cast<std::int16_t>(v & 0xFFFF);

    f77 = call_vt2(0x4A);

    if (rsi->buf3F0_cur == rsi->buf3F0_end) {
        goto L_0x6771098;
    }
    goto L_0x677108c;

    // ========== Block 25: 0x677108c..0x6771098 ==========
    L_0x677108c:;
    rsi->buf3F0_cur = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->buf3F0_cur) + 1);
    goto L_0x67710a8;

    // ========== Block 26: 0x6771098..0x67710a8 ==========
    L_0x6771098:;
    sub_6760e60(&rsi->buf3F0_begin, nullptr);
    // fallthrough

    // ========== Block 27: 0x67710a8..0x6771104 ==========
    L_0x67710a8:;
    f77 = call_vt2(f77);

    local_m58 = 0x1004000003487009ull;

    // local_1c = ~(rsi->buf3F0_begin) + rsi->buf3F0_cur
    v = ~reinterpret_cast<std::uintptr_t>(rsi->buf3F0_begin) + reinterpret_cast<std::uintptr_t>(rsi->buf3F0_cur);
    local_1c = static_cast<std::int16_t>(v & 0xFFFF);

    f77 = call_vt2(0x4A);

    void* rax_val = rsi->buf008_begin;
    if (rax_val == rsi->buf008_end) {
        goto L_0x6771120;
    }
    goto L_0x6771104;

    // ========== Block 28: 0x6771104..0x6771120 ==========
    L_0x6771104:;
    // sub_eec6ec0(rax_val, &local_m58, 0xC8)
    rax_val = sub_eec6ec0(rax_val, &local_m58, 0xC8);
    rsi->buf008_begin = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->buf008_begin) + 0xC8);
    goto L_0x6771130;

    // ========== Block 29: 0x6771120..0x6771130 ==========
    L_0x6771120:;
    // sub_5aba6d0(rsi, rax_val, &local_m58) - boundary/STL call
    retval = sub_5aba6d0(rsi, rax_val, &local_m58);
    goto L_0x6771130;

    // ========== Block 30: 0x6771130..0x6771157 ==========
    L_0x6771130:;
    // Final vtable[2] call with dl=f77 (result discarded)
    f77 = call_vt2(f77);

    // Epilogue handled by C++ return
    return retval;
}

} // namespace native::helpers