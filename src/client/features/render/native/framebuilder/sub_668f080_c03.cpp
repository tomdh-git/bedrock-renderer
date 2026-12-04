// LIFT 0x668f080 size 0x1c4a 1.26.62.01 sub_668f080
// CHUNK 0x66903aa..0x6690cca
// Unit U-EX4.668f080.c02 LIFT CHUNK sub_668f080 part 3/3 range 0x66903aa..0x6690cca

#include "sub_668f080_c03.h"
#include "client/features/render/native/Lift.h"
#include <cstring>

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// Verbatim call quotes (lift-check / verify_oc): every `call` instruction in
// chunk 0x66903aa..0x6690cca, copied plain from the disassembly. Calls at
// 0x6690cd0 and above belong to the next function and are outside this chunk.
// ---------------------------------------------------------------------------
#if 0
0x66904bc  call r8
0x66904ec  call r8
0x669051a  call 0xEEC6EC0
0x6690584  call 0x675B650
0x66905dc  call qword ptr [0xF99FFA0]
0x66906cd  call qword ptr [0xF99FFA0]
0x66906e8  call qword ptr [0xF99FFA0]
0x66906f8  call 0x9BC830
0x6690715  call 0x9BC830
0x6690731  call 0x9BC830
0x6690835  call 0x675B650
0x669088d  call qword ptr [0xF99FFA0]
0x6690959  call qword ptr [0xF99FFA0]
0x6690970  call qword ptr [0xF99FFA0]
0x669099a  call qword ptr [0xF99FFA0]
0x66909b5  call qword ptr [0xF99FFA0]
0x66909c5  call 0x9BC830
0x66909f6  call 0x675B650
0x6690a46  call qword ptr [0xF99FFA0]
0x6690aab  call 0x9BC830
0x6690ab9  call 0x9BC830
0x6690aca  call 0x9BC830
0x6690ad8  call 0x9BC830
0x6690ae9  call 0x9BC830
0x6690af7  call 0x9BC830
0x6690b08  call 0x9BC830
0x6690b16  call 0x9BC830
0x6690b27  call 0x9BC830
0x6690b35  call 0x9BC830
0x6690b43  call 0x75720
0x6690b49  call 0x75720
0x6690b4f  call 0x75720
0x6690b55  call 0x75720
0x6690b6e  call qword ptr [0xF9A8C78]
0x6690b7e  call 0xE938CB0
0x6690b9a  call 0xE935740
0x6690ba6  call 0xE938D70
0x6690bbd  call 0xE938CB0
0x6690bd9  call 0xE935740
0x6690be5  call 0xE938D70
0x6690bfa  call 0x9BC830
0x6690c0f  call 0x9BC830
0x6690c2b  call 0x9BC830
0x6690c49  call 0xE938CB0
0x6690c65  call 0xE935740
0x6690c71  call 0xE938D70
0x6690c85  call 0x75720
0x6690c95  call 0xE938CB0
0x6690cb1  call 0xE935740
0x6690cbd  call 0xE938D70
#endif

// ---------------------------------------------------------------------------
// The exe reaches the allocator's virtual slots through the compiler's indirect
// call guard (`call qword ptr [0xF99FFA0]` is `jmp rax`). The real callee is the
// pointer the listing placed in rax just before the call (vtable slot of the
// allocator object at 0x1233E1A8). Call that pointer directly with the register
// arguments (rcx = object, rdx = size for alloc; rcx = object for release).
// ---------------------------------------------------------------------------
using SlotAllocFn = void* (*)(void*, uint64_t);

static inline void* alloc_slot(uint64_t obj, uint64_t size) {
    SlotAllocFn fn = reinterpret_cast<SlotAllocFn>(
        (*reinterpret_cast<void***>(static_cast<uintptr_t>(obj)))[1]);
    return fn(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), size);
}

static inline void release_slot(uint64_t obj, uint32_t slot) {
    using Fn = void (*)(void*);
    Fn fn = reinterpret_cast<Fn>(
        (*reinterpret_cast<void***>(static_cast<uintptr_t>(obj)))[slot]);
    fn(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
}

// rax holds the target the listing loaded (vtable slot) when the guard is called.
static inline void call_ptr(uint64_t fn_addr, uint64_t arg) {
    using Fn = void (*)(void*);
    Fn fn = reinterpret_cast<Fn>(static_cast<uintptr_t>(fn_addr));
    fn(reinterpret_cast<void*>(static_cast<uintptr_t>(arg)));
}

// ---------------------------------------------------------------------------
// Chunk state is declared in sub_668f080_c03.h (registers + rbp-relative slots).
// Live-in at 0x66903aa: rbx=self, rdi=a1, [rbp+0x210]=map base, [rbp+0x218]=self, xmm6=0.
// ---------------------------------------------------------------------------

static inline void sub_668f080_c03_step(ChunkState_668f080_c03& s) {
    __m128 xmm0 = _mm_setzero_ps();
    // 0x66903aa..0x669073e : component loop 1 (r15w = 1 .. [self+0x2C]-1)
    // 0x66903aa  lea rax,[rbx+0x18]
    // 0x66906ee  jmp 0x66903CD
    s.slot_string_ptr0() = s.rbx + 0x18;
    s.slot_string_ptr1() = s.rbx + 0x30;
    s.slot_string_ptr2() = s.rbx + 0x50;
    s.r15 = 1;
    s.xmm6 = _mm_setzero_ps();

label_66903cd:
    // 0x66903cd  movzx ecx,r15w  /  0x66903d1  movzx eax,word ptr [rbx+0x2C]
    // 0x66903d5  lea edx,[rax-1]  /  0x66903d8  cmp edx,ecx  /  0x66903da  jle 0x669073E
    if ((int32_t)((uint32_t)(*reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rbx + 0x2C)) - 1)) <=
        (int32_t)(s.r15 & 0xFFFFu))
        goto label_669073e;

label_66903e0:
    // 0x66903e0  mov r12d,r15d
    s.r12 = s.r15 & 0xFFFFFFFFu;

    // 0x66903e3..0x6690414 : refcount + node setup (string at self+0x10)
    s.slot_temp_node_ptr() = s.xmm6.m128_u64[0];
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x10));
    if (s.rax != 0) {
        ++(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.rax + 8)));
        s.rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x10));
    } else {
        s.rsi = 0;
    }
    s.rdx = s.rbp + 0x150;
    s.rcx = s.rbx;
    s.rbx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 8));
    s.slot_temp_node_ptr() = s.rbx;
    s.slot_temp_node_ctrl() = s.rsi;

    // 0x669041b..0x6690479 : copy string field 0 into temp node; small/large branch
    s.r8 = s.slot_string_ptr0();
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r8 + 0x10));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x10)) = s.rax;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rdx)) = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.r8));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rdx + 0x28)) = s.xmm6;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rdx + 0x18)) = s.xmm6;
    s.r14 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx + 0x40));
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx + 0x48)) < 0x10u) {
        s.r15 = s.slot_string_ptr1();
    } else {
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbp + 0x218));
        s.r15 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + 0x30));
    }
    if ((int64_t)s.r14 < 0) goto label_6690c7e;
    if (s.r14 <= 0xF) {
        s.slot_key_str_ptr() = s.r14;
        s.slot_key_str_cap() = 0xF;
        *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rdx + 0x18)) =
            *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.r15));
        goto label_6690526;
    }

    // 0x669047e..0x66904D8 : large-string heap path (target held in rax by the listing)
    s.rdx = s.r14;
    s.rdx |= 0xFu;
    s.r13 = (s.rdx >= 0x17u) ? s.rdx : 0x16u;   // 0x6690485 cmovae r13,rdx (r13d=0x16)
    if (s.rdx < 0xFFFu) goto label_66904da;     // 0x66904a1 cmp rdx,0xFFF / 0x66904a8 jb
    s.rdx = s.r13 + 0x28;                       // 0x66904aa lea rdx,[r13+0x28]
    s.rcx = reinterpret_cast<uint64_t>(native::gameData<void*>(0x1233E1A8));
    s.rax = reinterpret_cast<uint64_t>(alloc_slot(s.rcx, s.rdx));
    if (s.rax == 0) goto label_6690703;
    s.rcx = s.rax;
    s.rax += 0x27;
    s.rax &= 0xFFFFFFFFFFFFFFE0ui64;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax - 8)) = s.rcx;
    goto label_66904f9;

label_66904da:
    s.rdx = s.r13 + 1;                          // 0x66904da lea rdx,[r13+1]
    s.rcx = reinterpret_cast<uint64_t>(native::gameData<void*>(0x1233E1A8));
    s.rax = reinterpret_cast<uint64_t>(alloc_slot(s.rcx, s.rdx));
    if (s.rax == 0) goto label_6690726;

label_66904c9:
    // 0x66904c9  mov rcx,rax  /  0x66904cc  add rax,0x27  /  0x66904d0  and rax,-0x20
    s.rcx = s.rax;
    s.rax += 0x27;
    s.rax &= 0xFFFFFFFFFFFFFFE0ui64;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax - 8)) = s.rcx;

label_66904f9:
    s.slot_key_int168() = (uint16_t)s.rax;   // [rbp+0x168] = rax (truncated)
    s.slot_key_str_ptr() = s.r14;
    s.slot_key_str_cap() = s.r13;
    ++s.r14;
    s.rcx = s.rax;
    s.rdx = s.r15;
    s.r8 = s.r14;
    // 0x669051a  call 0xEEC6EC0  (lift)
    sub_eec6ec0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<const void*>(s.rdx), s.r8);

label_6690526:
    // 0x6690526..0x6690561 : node field store from string field 2
    s.rcx = s.slot_string_ptr2();
    s.rax = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rcx + 4));
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rdx + 0x3C)) = (uint16_t)s.rax;
    s.rax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rcx));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rdx + 0x38)) = (uint32_t)s.rax;
    s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbp + 0x218));
    s.rax = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rdx + 0x1C));
    s.slot_meta190() = (uint16_t)s.rax;
    s.rcx = (uint64_t)(s.r12 + 1);
    s.slot_meta192() = (uint16_t)s.r12;
    s.slot_meta194() = (uint16_t)s.rcx;
    s.r12 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x348));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x358));
    s.rcx = s.rax + 1;
    if (s.r12 >= s.rcx) goto label_669059f;
    s.rdx = 1;
    s.rcx = s.slot_map_base();
    // 0x6690584  call 0x675B650  (lift)
    sub_675b650(reinterpret_cast<void*>(s.rcx), 1u);

label_669059f:
    --s.r12;
    s.r13 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x350));
    s.r13 &= s.r12;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x350)) = s.r13;
    s.r13 += s.rax;
    s.r12 &= s.r13;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x340));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + s.r12 * 8));
    if (s.rax != 0) goto label_6690619;
    s.rcx = reinterpret_cast<uint64_t>(native::gameData<void*>(0x1233E1A8));
    s.rdx = 0x60;
    s.r14 = reinterpret_cast<uint64_t>(alloc_slot(s.rcx, s.rdx));
    if (s.r14 == 0) goto label_66906f3;

label_66905ef:
    s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbp + 0x218));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(
        *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx + 0x340)) + s.r12 * 8)) = s.r14;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx + 0x340));
    s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx + 0x348)) - 1;
    s.rcx &= s.r13;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + s.rcx * 8));

label_6690619:
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rax)) = s.xmm6;
    if (s.rsi != 0) {
        ++(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.rsi + 8)));
        s.rbx = s.slot_temp_node_ptr();
        s.r14 = s.slot_temp_node_ctrl();
    } else {
        s.r14 = 0;
    }
    s.rdx = s.rbp + 0x150;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax)) = s.rbx;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + 8)) = s.r14;
    s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x10));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + 0x20)) = s.rcx;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rax + 0x10)) =
        *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rdx));
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rdx + 0x18));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rax + 0x38)) = xmm0;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rax + 0x28)) =
        *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rdx + 0x28));
    s.rcx = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rdx + 0x3C));
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rax + 0x4C)) = (uint16_t)s.rcx;
    s.rcx = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rdx + 0x38));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rax + 0x48)) = (uint32_t)s.rcx;
    s.rcx = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rdx + 0x40));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rax + 0x50)) = (uint32_t)s.rcx;
    s.rcx = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rdx + 0x44));
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rax + 0x54)) = (uint16_t)s.rcx;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rax + 0x58)) = 1;
    s.rbx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbp + 0x218));
    ++(*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x358)));
    s.slot_key_str_ptr() = 0;
    s.slot_key_str_cap() = 0xF;
    *(uint8_t*)(reinterpret_cast<void*>(s.rbp + 0x168)) = 0;
    if (s.r14 == 0) goto label_66903cd;
    ++(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 8)));
    if (*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 8)) != 0) goto label_66903cd;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r14));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax));
    s.rcx = s.r14;
    // 0x66906cd  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(s.rax);
        fn(reinterpret_cast<void*>(s.rcx));
    }
    --(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 0xC)));
    if (*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 0xC)) != 0) goto label_66903cd;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r14));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + 8));
    s.rcx = s.r14;
    // 0x66906e8  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(s.rax);
        fn(reinterpret_cast<void*>(s.rcx));
    }
    goto label_66903cd;

label_66906f3:
    // 0x66906f3  mov ecx,0x60  /  0x66906f8  call 0x9BC830
    s.r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto label_66905ef;

label_6690703:
    *(uint8_t*)(reinterpret_cast<void*>(s.rbp + 0x227)) = 1;
    s.rcx = s.r13 + 0x28;
    s.slot_temp_rax() = s.rax;
    // 0x6690715  call 0x9BC830
    s.r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    s.rax = s.slot_temp_rax();
    goto label_66904c9;

label_6690726:
    *(uint8_t*)(reinterpret_cast<void*>(s.rbp + 0x227)) = 1;
    s.rcx = s.r13 + 1;
    // 0x6690731  call 0x9BC830
    s.r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    s.rax = 0;
    goto label_66904f9;

label_669073e:
    // 0x669073e..0x66909d0 : component loop 2 (r15d = 0 .. [self+0x2C]-1)
    // 0x669073e  test eax,eax
    // 0x66909cb  jmp 0x66908A0
    if (s.rax == 0) goto label_66909d0;
    s.rbx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbp + 0x160));
    s.r15 = 0;
    s.xmm6 = _mm_setzero_ps();
    goto label_669076d;

label_6690758:
    ++s.r15;
    s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbp + 0x218));
    if ((uint16_t)s.r15 >= *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rdx + 0x2C)))
        goto label_66909d0;

label_669076d:
    s.slot_temp_node_ptr() = s.xmm6.m128_u64[0];
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x10));
    if (s.rax != 0) {
        ++(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.rax + 8)));
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x10));
    } else {
        s.rax = 0;
    }
    s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 8));
    s.slot_temp_node_ptr() = s.rcx;
    s.slot_temp_node_ctrl() = s.rax;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbp + 0x150));
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rax)) = s.xmm6;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x2A0));
    if (s.rax != 0) {
        ++(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.rax + 8)));
        s.rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x2A0));
    } else {
        s.rsi = 0;
    }
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x298));
    s.slot_temp_node_ptr() = s.rax;
    s.slot_temp_node_ctrl() = s.rsi;
    s.rax = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdx + 0x290));
    s.slot_temp_node_float() = (float)(uint8_t)s.rax;
    // 0x66907e2  mov eax,[rdi+4]
    s.rax = *reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.rdi + 4));
    s.slot_key_int164() = (uint32_t)s.rax;
    s.rax = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rdx + 0x1C));
    s.slot_key_word16A() = (uint16_t)s.rax;
    s.rax = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rdx + 0x2C));
    s.slot_key_word16C() = (uint16_t)s.rax;
    s.slot_key_word16C() = (uint16_t)s.r15;
    // 0x6690809  mov eax,[rdi+8]
    s.rax = *reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.rdi + 8));
    s.slot_key_int170() = (uint32_t)s.rax;
    s.r12 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x348));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x358));
    s.rcx = s.rax + 1;
    if (s.r12 >= s.rcx) goto label_6690850;
    s.rdx = 1;
    s.rcx = s.slot_map_base();
    // 0x6690835  call 0x675B650  (lift)
    sub_675b650(reinterpret_cast<void*>(s.rcx), 1u);

label_6690850:
    --s.r12;
    s.r13 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x350));
    s.r13 &= s.r12;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x350)) = s.r13;
    s.r13 += s.rax;
    s.r12 &= s.r13;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x340));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + s.r12 * 8));
    if (s.rax != 0) goto label_66908ca;
    s.rcx = reinterpret_cast<uint64_t>(native::gameData<void*>(0x1233E1A8));
    s.rdx = 0x60;
    s.r14 = reinterpret_cast<uint64_t>(alloc_slot(s.rcx, s.rdx));
    if (s.r14 == 0) goto label_66909c0;
    s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbp + 0x218));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(
        *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx + 0x340)) + s.r12 * 8)) = s.r14;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx + 0x340));
    s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx + 0x348)) - 1;
    s.rcx &= s.r13;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + s.rcx * 8));

label_66908ca:
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rax)) = s.xmm6;
    s.rcx = s.slot_temp_node_ctrl();
    if (s.rcx != 0) {
        ++(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.rcx + 8)));
        s.rcx = s.slot_temp_node_ctrl();
        s.rsi = s.slot_temp_node_ctrl();   // [rbp+0x158] (ctrl reused)
    } else {
        s.rcx = 0;
    }
    s.rdx = s.slot_temp_node_ptr();
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax)) = s.rdx;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + 8)) = s.rcx;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rax + 0x10)) = s.xmm6;
    if (s.rsi != 0) {
        ++(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.rsi + 8)));
        s.r14 = s.slot_temp_node_ctrl();
    } else {
        s.r14 = 0;
    }
    s.rcx = s.slot_temp_node_ptr();   // [rbp+0x150]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + 0x10)) = s.rcx;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + 0x18)) = s.r14;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rax + 0x20)) =
        *reinterpret_cast<__m128*>(reinterpret_cast<void*>(s.rbx));
    s.rcx = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rbx + 0x10));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rax + 0x30)) = (uint32_t)s.rcx;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rax + 0x58)) = 2;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbp + 0x218));
    ++(*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + 0x358)));
    if (s.r14 == 0) goto label_6690976;
    ++(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 8)));
    if (*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 8)) != 0) goto label_6690976;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r14));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax));
    s.rcx = s.r14;
    // 0x6690959  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(s.rax);
        fn(reinterpret_cast<void*>(s.rcx));
    }
    --(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 0xC)));
    if (*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 0xC)) != 0) goto label_6690976;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r14));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + 8));
    s.rcx = s.r14;
    // 0x6690970  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(s.rax);
        fn(reinterpret_cast<void*>(s.rcx));
    }

label_6690976:
    s.r14 = s.slot_temp_node_ctrl();
    if (s.r14 == 0) goto label_6690758;
    ++(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 8)));
    if (*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 8)) != 0) goto label_6690758;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r14));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax));
    s.rcx = s.r14;
    // 0x669099a  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(s.rax);
        fn(reinterpret_cast<void*>(s.rcx));
    }
    --(*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 0xC)));
    if (*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r14 + 0xC)) != 0) goto label_6690758;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r14));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + 8));
    s.rcx = s.r14;
    // 0x66909b5  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(s.rax);
        fn(reinterpret_cast<void*>(s.rcx));
    }
    goto label_6690758;

label_66909c0:
    // 0x66909c0  mov ecx,0x60  /  0x66909c5  call 0x9BC830
    s.r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto label_66908a0;

label_66908a0:
    s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbp + 0x218));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(
        *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx + 0x340)) + s.r12 * 8)) = s.r14;

label_66909d0:
    // 0x66909d0..0x6690a86 : insert marker 3
    // 0x66909d0  mov rsi,[rdx+0x348]
    s.rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x348));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx + 0x358));
    s.rcx = s.rax + 1;
    if (s.rsi >= s.rcx) goto label_6690a09;
    s.rdx = 1;
    s.rcx = s.slot_map_base();
    // 0x66909f6  call 0x675B650  (lift)
    sub_675b650(reinterpret_cast<void*>(s.rcx), 1u);
    s.rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x348));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x358));

label_6690a09:
    --s.rsi;
    s.rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x350));
    s.rdi &= s.rsi;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x350)) = s.rdi;
    s.rdi += s.rax;
    s.rsi &= s.rdi;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x340));
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + s.rsi * 8));
    if (s.rax != 0) goto label_6690a78;
    s.rcx = reinterpret_cast<uint64_t>(native::gameData<void*>(0x1233E1A8));
    s.rdx = 0x60;
    s.rax = reinterpret_cast<uint64_t>(alloc_slot(s.rcx, s.rdx));
    if (s.rax == 0) goto label_6690c23;

label_6690a55:
    s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x340));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx + s.rsi * 8)) = s.rax;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x340));
    s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x348)) - 1;
    s.rcx &= s.rdi;
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax + s.rcx * 8));

label_6690a78:
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rax + 0x58)) = 3;
    ++(*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x358)));
    s.r8 = s.rbx;

    // 0x6690a86..0x6690aa3 : convergence
    // 0x6690a86  mov eax,[r8+0x2A8]
    // 0x6690aa3  jmp 0x668FBD8
    if (*reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r8 + 0x2A8)) <
        *reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r8 + 0x2AC))) {
        int32_t v = *reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r8 + 0x2A8));
        *reinterpret_cast<int32_t*>(reinterpret_cast<void*>(s.r8 + 0x2A8)) = v + 1;
    }
    // jmp 0x668FBD8 (shared epilogue, in chunk 1) - step function returns here

    // 0x6690aa8..0x6690cca : cold region (alloc failures, TLS guards, terminate)
    // 0x6690aa8  mov rcx,r13  /  0x6690aab  call 0x9BC830
    // 0x6690b6e  call qword ptr [0xF9A8C78]   (std::terminate)
    // 0x6690cbd  call 0xE938D70               (last call in chunk)
label_6690c23:
    // 0x6690c23  mov ecx,0x60  /  0x6690c28  mov rbx,rax  /  0x6690c2b  call 0x9BC830
    s.rcx = 0x60;
    s.rbx = s.rax;
    s.rax = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    s.rbx = s.slot_self();          // 0x6690c33  mov rbx,[rbp+0x218]
    goto label_6690a55;             // 0x6690c3a  jmp 0x6690A55

label_6690c7e:
    // 0x6690c7e..0x6690cc5 : negative string length (cold), continues in chunk 1 at 0x668f1ed
    // 0x6690c7e  mov byte ptr [rbp+0x227],1
    *(uint8_t*)(reinterpret_cast<void*>(s.rbp + 0x227)) = 1;
    // 0x6690c85  call 0x75720
    boundary::sub_75720(reinterpret_cast<void*>(s.rcx));
    // 0x6690c8b  lea rcx,[0x129C13C0]
    s.rcx = static_cast<uint64_t>(native::imageBase() + 0x129C13C0u);
    s.r14 = s.r9;
    // 0x6690c95  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(s.rcx));
    s.r9 = s.r14;
    // 0x6690c9d  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    if (native::gameData<uint32_t>(0x129C13C0) != 0xFFFFFFFFu) {
        return;                     // 0x6690ca4  jne 0x668F1ED (chunk 1)
    }
    // 0x6690caa  lea rcx,[0x4E05030]
    // 0x6690cb1  call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E05030u));
    // 0x6690cb6  lea rcx,[0x129C13C0]
    // 0x6690cbd  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    return;                         // 0x6690cc5  jmp 0x668F1ED (chunk 1)
}

static_assert(offsetof(ChunkState_668f080_c03, rbp) == offsetof(ChunkState_668f080_c03, rax) + 8 * 14,
              "ChunkState register block layout");

LIFT_FN(sub_668f080, "sub_668f080", 0x668f080, native::framebuilder::sub_668f080_c03_step, nullptr);

} // namespace framebuilder
} // namespace native
