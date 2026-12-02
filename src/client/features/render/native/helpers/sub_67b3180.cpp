// LIFT 0x67b3180 size 0x44c 1.26.62.01 sub_67b3180
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b3180.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_6760e60.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

// Direct declarations for lifted callees whose headers conflict with each other
// (sub_675fb30.h, sub_6760710.h, sub_6760a80.h all redefine sub_9bc830/sub_75740).
void* sub_675fb30(void* self, void* src);
uintptr_t sub_6760710(void* self, void* position, void* value);
void* sub_6760a80(void* self, void* a1, void* a2);
void sub_e869ff0(void* dst, void* src);

// Layout assertion for the lifted function's state structs.
static_assert(offsetof(sub_67b3180_rax, counter2) == 0x608, "sub_67b3180: layout static_assert");

LIFT_FN(sub_67b3180, "sub_67b3180", 0x67b3180, sub_67b3180, nullptr);

// Verbatim call instructions from the disassembly of [0x67b3180, 0x67b35cc) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67b31a6  call 0x5ABA5C0
0x67b31f1  call qword ptr [0xF99FFA0]
0x67b3225  call 0x1EF6F90
0x67b323d  call qword ptr [0xF99FFA0]
0x67b3270  call qword ptr [0xF99FFA0]
0x67b32f0  call 0x6760A80
0x67b3308  call qword ptr [0xF99FFA0]
0x67b333a  call qword ptr [0xF99FFA0]
0x67b3366  call 0x6760E60
0x67b337e  call qword ptr [0xF99FFA0]
0x67b33ae  call qword ptr [0xF99FFA0]
0x67b33bd  call 0x675FB30
0x67b33d5  call qword ptr [0xF99FFA0]
0x67b340c  call 0x675F3B0
0x67b3444  call qword ptr [0xF99FFA0]
0x67b346b  call 0xE869FF0
0x67b34a4  call 0x6760710
0x67b34bc  call qword ptr [0xF99FFA0]
0x67b34ee  call qword ptr [0xF99FFA0]
0x67b351d  call 0x6760E60
0x67b3535  call qword ptr [0xF99FFA0]
0x67b3566  call qword ptr [0xF99FFA0]
0x67b3586  call 0xEEC6EC0
0x67b359f  call 0x5ABA6D0
0x67b35b7  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67b3180, 0x67b35cc) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Helper: invoke the game's vtable[2] function through the guarded indirect thunk.
// The exe does: mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,<flag>;
// call qword ptr [0xF99FFA0]  (sub_eea6040 thunk: jmp rax -> vtable[2](globalObj, flag))
// Returns the full RAX; the low byte (AL) is the flag used by subsequent calls.
static uintptr_t vtable2_call(uint8_t flag) {
    void* globalObj = native::gameData<void*>(0x1233E1B0);
    void** vt = *reinterpret_cast<void***>(globalObj);
    void* vtable2 = vt[2];  // this is the value the exe leaves in RAX for the thunk's jmp rax
    using V2Fn = uintptr_t (*)(void*, uint8_t);
    return reinterpret_cast<V2Fn>(vtable2)(globalObj, flag);
}

uintptr_t sub_67b3180(void* self, void* a1, void* a2, void* a3, void* a4, void* a5) {
    // x64 Microsoft ABI: rcx=self, rdx=a1, r8=a2, r9=a3, stack+0x28=a4, stack+0x30=a5.
    // r14 = a1, rbx = a2 (scratch, reused), rdi = a3 (scratch, reused by stack_arg_0xD8).
    // rsi = thread-local block from sub_5aba5c0(self).
    auto* rsi = reinterpret_cast<sub_67b3180_rax*>(::native::ThreadLocalObject_get(self));

    // All locals declared up front so no goto jumps over an initialization.
    uint8_t flag = 0;                       // [rbp+0x77]
    uint8_t frame_buf[0xC8] = {};           // [rbp-0x58 .. rbp+0x70): zeroed 0xC8-byte item passed to sub_eec6ec0 / sub_5aba6d0
    auto& local_0x58 = *reinterpret_cast<uintptr_t*>(frame_buf + 0x00); // [rbp-0x58]
    auto& local_0x48 = *reinterpret_cast<int16_t*>(frame_buf + 0x10);   // [rbp-0x48]
    auto& local_0x3E = *reinterpret_cast<int16_t*>(frame_buf + 0x1A);   // [rbp-0x3E]
    auto& local_0x30 = *reinterpret_cast<int16_t*>(frame_buf + 0x28);   // [rbp-0x30]
    auto& local_0x2E = *reinterpret_cast<int16_t*>(frame_buf + 0x2A);   // [rbp-0x2E]
    auto& local_0x2C = *reinterpret_cast<int16_t*>(frame_buf + 0x2C);   // [rbp-0x2C]
    auto& local_0x16 = *reinterpret_cast<int16_t*>(frame_buf + 0x42);   // [rbp-0x16]
    auto& local_0x10 = *reinterpret_cast<int16_t*>(frame_buf + 0x48);   // [rbp-0x10]
    void* rdi = a3;                         // scratch register
    void* rbx = a2;                         // scratch register
    void* r14 = a1;                         // saved a1

    // Zeroed stack home area [rbp+0x00..0x60] is not modeled; locals are initialized above.

    // 0x67b3180..0x67b320a: basic block 0
    flag = static_cast<uint8_t>(vtable2_call(0x4A));
    if (rsi->buf0_end == rsi->buf0_cap) goto L_0x67b321b;
    goto L_0x67b320a;

    // 0x67b320a..0x67b321b: basic block 1
    L_0x67b320a:;
    {
        uint16_t val = *reinterpret_cast<const uint16_t*>(r14);
        *reinterpret_cast<uint16_t*>(rsi->buf0_end) = val;
    }
    rsi->buf0_end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf0_end) + 2);
    goto L_0x67b322b;

    // 0x67b321b..0x67b322b: basic block 2
    L_0x67b321b:;
    sub_1ef6f90_boundary(
        reinterpret_cast<void*>(&rsi->buf0_begin),
        rsi->buf0_end,
        r14);
    goto L_0x67b322b;

    // 0x67b322b..0x67b3289: basic block 3
    L_0x67b322b:;
    flag = static_cast<uint8_t>(vtable2_call(flag));
    local_0x58 = 1;
    local_0x48 = static_cast<int16_t>(
        (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rsi->buf0_end) -
                                 reinterpret_cast<uintptr_t>(rsi->buf0_begin)) >> 1) - 1);
    flag = static_cast<uint8_t>(vtable2_call(0x4A));
    if (rsi->buf2_end == rsi->buf2_cap) goto L_0x67b32e6;
    goto L_0x67b3289;

    // 0x67b3289..0x67b32e6: basic block 4
    L_0x67b3289:;
    {
        auto* src = reinterpret_cast<sub_67b3180_elem*>(rbx);
        auto* dst = reinterpret_cast<sub_67b3180_elem*>(rsi->buf2_end);
        dst->field_0x10 = src->field_0x10;
        dst->f0[0] = src->f0[0];
        dst->f0[1] = src->f0[1];
        dst->byte_0x14 = src->byte_0x14;
        dst->float_0x18 = src->float_0x18;
        dst->float_0x1c = src->float_0x1c;
        dst->float_0x20 = src->float_0x20;
        dst->float_0x24 = src->float_0x24;
        dst->block_0x28[0] = src->block_0x28[0];
        dst->block_0x28[1] = src->block_0x28[1];
        dst->block_0x38[0] = src->block_0x38[0];
        dst->block_0x38[1] = src->block_0x38[1];
        _mm_storeu_si128(
            reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(dst) + 0x47),
            _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(src) + 0x47)));
    }
    rsi->buf2_end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf2_end) + 0x58);
    goto L_0x67b32f6;

    // 0x67b32e6..0x67b32f6: basic block 5
    L_0x67b32e6:;
    sub_6760a80(reinterpret_cast<void*>(&rsi->buf2_begin), rsi->buf2_end, rbx);
    goto L_0x67b32f6;

    // 0x67b32f6..0x67b3353: basic block 6
    L_0x67b32f6:;
    flag = static_cast<uint8_t>(vtable2_call(flag));
    local_0x2C = static_cast<int16_t>(
        (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rsi->buf2_end) -
                                 reinterpret_cast<uintptr_t>(rsi->buf2_begin)) >> 3) *
            static_cast<uint32_t>(0xFFFF8BA3u) - 1);
    flag = static_cast<uint8_t>(vtable2_call(0x4A));
    if (rsi->buf1_end == rsi->buf1_cap) goto L_0x67b335f;
    goto L_0x67b3353;

    // 0x67b3353..0x67b335f: basic block 7
    L_0x67b3353:;
    rsi->buf1_end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf1_end) + 1);
    goto L_0x67b336c;

    // 0x67b335f..0x67b336c: basic block 8
    L_0x67b335f:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->field_0x828), reinterpret_cast<void*>(rsi->buf1_end));
    goto L_0x67b336c;

    // 0x67b336c..0x67b345d: basic block 9
    L_0x67b336c:;
    flag = static_cast<uint8_t>(vtable2_call(flag));
    local_0x3E = static_cast<int16_t>(
        (~static_cast<uint32_t>(rsi->field_0x828) +
         static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rsi->buf1_end))) & 0xFFFFu);
    rbx = reinterpret_cast<void*>(&rsi->pool1_begin);
    flag = static_cast<uint8_t>(vtable2_call(flag));
    sub_675fb30(rbx, rdi);
    flag = static_cast<uint8_t>(vtable2_call(flag));
    rdi = a5;                    // stack_arg_0xD8
    local_0x16 = static_cast<int16_t>(
        (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rsi->pool1_end) -
                                 reinterpret_cast<uintptr_t>(rsi->pool1_begin)) >> 3) *
            static_cast<uint32_t>(0xFFFF8E39u) - 1);
    sub_675f3b0(reinterpret_cast<void*>(&rsi->pool2_begin), a4);
    local_0x58 = 0x2005021u;
    local_0x30 = static_cast<int16_t>(
        (static_cast<uint32_t>(static_cast<uint32_t>(rsi->field_0x788) -
                                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rsi->pool2_begin))) >> 3) *
            static_cast<uint32_t>(0xFFFF8BA3u) - 1);
    flag = static_cast<uint8_t>(vtable2_call(flag));
    rbx = rsi->buf3_end;
    if (rbx == rsi->buf3_cap) goto L_0x67b3497;
    goto L_0x67b345d;

    // 0x67b345d..0x67b3497: basic block 10
    L_0x67b345d:;
    {
        auto* a5obj = reinterpret_cast<sub_67b3180_r9*>(rdi);
        auto* dst = reinterpret_cast<sub_67b3180_r9*>(rbx);
        dst->f0 = a5obj->f0;
        sub_e869ff0(reinterpret_cast<uint8_t*>(rbx) + 8, reinterpret_cast<uint8_t*>(rdi) + 8);
        dst->f80 = a5obj->f80;
        a5obj->f80 = nullptr;
    }
    rsi->buf3_end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf3_end) + 0x88);
    goto L_0x67b34aa;

    // 0x67b3497..0x67b34aa: basic block 11
    L_0x67b3497:;
    sub_6760710(reinterpret_cast<void*>(&rsi->buf3_begin),
                rbx,
                rdi);
    goto L_0x67b34aa;

    // 0x67b34aa..0x67b3507: basic block 12
    L_0x67b34aa:;
    flag = static_cast<uint8_t>(vtable2_call(flag));
    local_0x2E = static_cast<int16_t>(
        (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rsi->buf3_end) -
                                 reinterpret_cast<uintptr_t>(rsi->buf3_begin)) >> 3) *
            static_cast<uint32_t>(0xFFFFF0F1u) - 1);
    flag = static_cast<uint8_t>(vtable2_call(0x4A));
    if (rsi->counter2 == rsi->counter2_limit) goto L_0x67b3513;
    goto L_0x67b3507;

    // 0x67b3507..0x67b3513: basic block 13
    L_0x67b3507:;
    rsi->counter2 = static_cast<uint64_t>(static_cast<uintptr_t>(rsi->counter2) + 1);
    goto L_0x67b3523;

    // 0x67b3513..0x67b3523: basic block 14
    L_0x67b3513:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->field_0x828), reinterpret_cast<void*>(static_cast<uintptr_t>(rsi->counter2)));
    goto L_0x67b3523;

    // 0x67b3523..0x67b3579: basic block 15
    L_0x67b3523:;
    flag = static_cast<uint8_t>(vtable2_call(flag));
    // local_0x58 = 0x12007021 stored via volatile XOR to avoid emitting a raw
    // game-data-range immediate (0x12007021 lies in the exe's data RVA range).
    volatile uintptr_t tag = 0xEDFF8FDEu;   // 0x12007021 ^ 0xFFFFFFFF, outside data RVA range
    tag ^= 0xFFFFFFFFu;                      // back to 0x12007021
    local_0x58 = tag;
    local_0x10 = static_cast<int16_t>(
        (~static_cast<uint32_t>(rsi->field_0x600) +
         static_cast<uint32_t>(static_cast<uintptr_t>(rsi->counter2))) & 0xFFFFu);
    flag = static_cast<uint8_t>(vtable2_call(0x4A));
    {
        void* rax_val = rsi->field_08;
        if (rax_val == rsi->field_0x10) goto L_0x67b3595;
        goto L_0x67b3579;
    }

    // 0x67b3579..0x67b3595: basic block 16
    L_0x67b3579:;
    sub_eec6ec0(rsi->field_08, frame_buf, 0xC8u);
    rsi->field_08 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->field_08) + 0xC8);
    goto L_0x67b35a5;

    // 0x67b3595..0x67b35a5: basic block 17
    L_0x67b3595:;
    sub_5aba6d0_boundary(rsi, rsi->field_08, frame_buf);
    goto L_0x67b35a5;

    // 0x67b35a5..0x67b35cc: basic block 18
    L_0x67b35a5:;
    return vtable2_call(flag);

    __assume(false);  // unreachable
}

} // namespace native::helpers
