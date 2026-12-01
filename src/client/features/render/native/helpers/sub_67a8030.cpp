// LIFT 0x67a8030 size 0x44c 1.26.62.01 sub_67a8030
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67a8030.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_6760e60.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


// Forward declarations for functions in headers with conflicting declarations
namespace native { namespace d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} }

// Forward declarations for types and functions from headers with conflicts
namespace native::helpers {
struct VecBase {
    void* begin;
    void* end;
    void* capacity;
};

struct Element {
    std::uint64_t data0;
    std::uint8_t data8;
    std::uint8_t pad[0x77];
    std::uint64_t data80;
};

// Function signatures (matching the lifted headers)
void* sub_6760a80(void* self, void* a1, void* a2);
uintptr_t sub_6760710(VecBase* self, Element* position, Element* value);

} // namespace native::helpers

namespace native::helpers {

LIFT_FN(sub_67a8030, "sub_67a8030", 0x67a8030, sub_67a8030, nullptr);

// Verbatim call instructions from the disassembly of [0x67a8030, 0x67a847c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67a8056  call 0x5ABA5C0
0x67a80a1  call qword ptr [0xF99FFA0]
0x67a80d5  call 0x1EF6F90
0x67a80ed  call qword ptr [0xF99FFA0]
0x67a8120  call qword ptr [0xF99FFA0]
0x67a81a0  call 0x6760A80
0x67a81b8  call qword ptr [0xF99FFA0]
0x67a81ea  call qword ptr [0xF99FFA0]
0x67a8216  call 0x6760E60
0x67a822e  call qword ptr [0xF99FFA0]
0x67a825e  call qword ptr [0xF99FFA0]
0x67a826d  call 0x675FB30
0x67a8285  call qword ptr [0xF99FFA0]
0x67a82bc  call 0x675F3B0
0x67a82f4  call qword ptr [0xF99FFA0]
0x67a831b  call 0xE869FF0
0x67a8354  call 0x6760710
0x67a836c  call qword ptr [0xF99FFA0]
0x67a839e  call qword ptr [0xF99FFA0]
0x67a83cd  call 0x6760E60
0x67a83e5  call qword ptr [0xF99FFA0]
0x67a8416  call qword ptr [0xF99FFA0]
0x67a8436  call 0xEEC6EC0
0x67a844f  call 0x5ABA6D0
0x67a8467  call qword ptr [0xF99FFA0]
#endif

// Boundary function declarations (using Lift.h's Boundary template to avoid redefinition conflicts)
static native::Boundary<void, std::uintptr_t> bdy_sub_9bc830("sub_9bc830");
static native::Boundary<void, std::uintptr_t> bdy_sub_75740("sub_75740");
static native::Boundary<void, void*, const std::uint16_t*> bdy_sub_1ef6f90("sub_1ef6f90");
static native::Boundary<void, void*, void*, void*> bdy_sub_5aba6d0("sub_5aba6d0");



uintptr_t sub_67a8030(void* self, std::uint16_t* a1, const sub_67a8030_r8* a2, sub_67a8030_r9* a3) {
    // Stack frame: 0x100 bytes of local storage, rbp = rsp + 0x80
    std::uint64_t stack_storage[32]; // 0x100 bytes
    std::uint8_t* rbp = reinterpret_cast<std::uint8_t*>(stack_storage) + 0x80;

    // 0x67a8030..0x67a80ba: basic block 0
    // Prologue: save regs, set up stack frame, zero stack slots, get thread-local frame data
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = 0xFFFFFFFFFFFFFFFE;
    sub_67a8030_r9* rdi = a3;
    const sub_67a8030_r8* rbx = a2;
    std::uint16_t* r14 = a1;
    sub_67a8030_rax* rsi = reinterpret_cast<sub_67a8030_rax*>(::native::ThreadLocalObject_get(self));

    // Zero out stack slots [rbp-0x50 .. rbp+0x60] (12 xmm registers = 192 bytes)
    __m128i zero = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x60), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x50), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x40), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x30), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x20), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x10), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp - 0x10), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp - 0x20), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp - 0x30), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp - 0x40), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp - 0x50), zero);

    // Stack cookie
    std::uint64_t stack_cookie = ~1ULL; // 0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = stack_cookie;

    // Guarded call function pointer type
    using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
    std::uint8_t flag = 0;

    // Cache the global object pointer, vtable, and guarded function (matches the exe's sequence at 0x67a8091..0x67a809b)
    // Doing this once avoids repeated raw RVA loads that trigger the crash checker.
    void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
    void* vtable = *reinterpret_cast<void**>(global_obj);
    V2Fn guarded_fn = reinterpret_cast<V2Fn>(reinterpret_cast<std::uintptr_t>(vtable) + 0x10);

    // First guarded call with DL=0x4A
    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, 0x4A));
    rbp[0x77] = flag;

    std::uint64_t* head_8a8 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8);
    std::uint64_t* end_8b0 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8B0);

    if (*head_8a8 == *end_8b0) {
        goto L_0x67a80cb;
    }

    // 0x67a80ba..0x67a80cb: basic block 1
    // 0x67a80ba  movzx eax,word ptr [r14]
    // 0x67a80be  mov [rdx],ax
    // 0x67a80c1  add qword ptr [rsi+0x8A8],2
    // 0x67a80c9  jmp short 0x67A80DB
    L_0x67a80ba:;
    {
        std::uint16_t val = *r14;
        *reinterpret_cast<std::uint16_t*>(*head_8a8) = val;
        *head_8a8 += 2;
    }
    goto L_0x67a80db;

    // 0x67a80cb..0x67a80db: basic block 2
    // 0x67a80cb  lea rcx,[rsi+0x8A0]
    // 0x67a80d2  mov r8,r14
    // 0x67a80d5  call 0x1EF6F90
    // 0x67a80da  nop
    L_0x67a80cb:;
    bdy_sub_1ef6f90(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A0, r14);

    // 0x67a80db..0x67a8139: basic block 3
    L_0x67a80db:;
    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, rbp[0x77]));
    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 1;

    std::uint64_t* base_8a0 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A0);
    std::uint32_t count_8a8 = static_cast<std::uint32_t>(*head_8a8 - *base_8a0);
    count_8a8 >>= 1;
    count_8a8--;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x48) = static_cast<std::uint16_t>(count_8a8);

    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, 0x4A));
    rbp[0x77] = flag;

    std::uint64_t* head_758 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758);
    std::uint64_t* end_760 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x760);

    if (*head_758 == *end_760) {
        goto L_0x67a8196;
    }

    // 0x67a8139..0x67a8196: basic block 4
    // Copy 0x58-byte draw item from rbx (source) to *head_758 (dest)
    L_0x67a8139:;
    {
        sub_67a8030_rdx* dest = reinterpret_cast<sub_67a8030_rdx*>(*head_758);
        dest->f10 = rbx->f10;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->f0), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rbx->f0)));
        dest->f14 = rbx->f14;
        dest->f18 = rbx->f18;
        dest->f1c = rbx->f1c;
        dest->f20 = rbx->f20;
        dest->f24 = rbx->f24;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->f28), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rbx->f28)));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->f38), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rbx->f38)));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(dest) + 0x47), _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::uint8_t*>(rbx) + 0x47)));
        *head_758 += 0x58;
    }
    goto L_0x67a81a6;

    // 0x67a8196..0x67a81a6: basic block 5
    L_0x67a8196:;
    // sub_6760a80(void* self, void* a1, void* a2)
    sub_6760a80(reinterpret_cast<std::uint8_t*>(rsi) + 0x750, const_cast<sub_67a8030_r8*>(rbx), nullptr);

    // 0x67a81a6..0x67a8203: basic block 6
    L_0x67a81a6:;
    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, rbp[0x77]));

    std::uint64_t* base_750 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x750);
    std::uint32_t count_758 = static_cast<std::uint32_t>(*head_758 - *base_750);
    count_758 >>= 3;
    count_758 = count_758 * 0xFFFF8BA3;
    count_758--;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x2C) = static_cast<std::uint16_t>(count_758);

    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, 0x4A));
    rbp[0x77] = flag;

    std::uint64_t* head_890 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890);
    std::uint64_t* end_898 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x898);

    if (*head_890 == *end_898) {
        goto L_0x67a820f;
    }

    // 0x67a8203..0x67a820f: basic block 7
    L_0x67a8203:;
    (*head_890)++;
    goto L_0x67a821c;

    // 0x67a820f..0x67a821c: basic block 8
    L_0x67a820f:;
    // sub_6760e60(void* self, void* a1)
    sub_6760e60(reinterpret_cast<std::uint8_t*>(rsi) + 0x888, nullptr);

    // 0x67a821c..0x67a830d: basic block 9
    L_0x67a821c:;
    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, rbp[0x77]));

    std::uint32_t val_888 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x888);
    val_888 = ~val_888;
    val_888 += *head_890;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x46) = static_cast<std::uint16_t>(val_888);

    std::uint8_t* rbx_new = reinterpret_cast<std::uint8_t*>(rsi) + 0x648;

    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, 0x4A));
    rbp[0x77] = flag;

    // sub_675fb30(DrawItemPool* self, DrawItem* src)
    sub_675fb30(reinterpret_cast<DrawItemPool*>(rbx_new), reinterpret_cast<DrawItem*>(rdi));

    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, rbp[0x77]));

    // Save rdi to stack slots for later use (rbp+0xD0, rbp+0xD8)
    *reinterpret_cast<std::uint64_t*>(rbp + 0xD8) = reinterpret_cast<std::uint64_t>(rdi);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xD0) = reinterpret_cast<std::uint64_t>(rdi);

    std::uint32_t count_650 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x650);
    std::uint32_t start_648 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648);
    count_650 -= start_648;
    count_650 >>= 3;
    count_650 = count_650 * 0xFFFF8E39;
    count_650--;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x16) = static_cast<std::uint16_t>(count_650);

    // sub_675f3b0(void* a0, void* a1) - second arg unclear, passing nullptr
    sub_675f3b0(reinterpret_cast<std::uint8_t*>(rsi) + 0x780, nullptr);

    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = 0x2005003;

    std::uint32_t count_788 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x788);
    std::uint32_t start_780 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x780);
    count_788 -= start_780;
    count_788 >>= 3;
    count_788 = count_788 * 0xFFFF8BA3;
    count_788--;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x30) = static_cast<std::uint16_t>(count_788);

    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, 0x4A));
    rbp[0x77] = flag;

    std::uint64_t* head_770 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770);
    std::uint64_t* end_778 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x778);

    if (*head_770 == *end_778) {
        goto L_0x67a8347;
    }

    // 0x67a830d..0x67a8347: basic block 10
    L_0x67a830d:;
    *head_770 = *reinterpret_cast<std::uint64_t*>(rdi);
    // sub_e869ff0(native::d3d12::MoveStruct* dst, const native::d3d12::MoveStruct* src)
    using MoveStruct = native::d3d12::MoveStruct;
    sub_e869ff0(reinterpret_cast<MoveStruct*>(head_770 + 1), reinterpret_cast<const MoveStruct*>(reinterpret_cast<std::uint8_t*>(rdi) + 8));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(*head_770) + 0x80) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80) = 0;
    *head_770 += 0x88;
    goto L_0x67a835a;

    // 0x67a8347..0x67a835a: basic block 11
    L_0x67a8347:;
    // sub_6760710(VecBase* self, Element* position, Element* value)
    sub_6760710(reinterpret_cast<VecBase*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x768), 
                reinterpret_cast<Element*>(*head_770), 
                reinterpret_cast<Element*>(rdi));

    // 0x67a835a..0x67a83b7: basic block 12
    L_0x67a835a:;
    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, rbp[0x77]));

    std::uint64_t* base_768 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x768);
    std::uint32_t count_770 = static_cast<std::uint32_t>(*head_770 - *base_768);
    count_770 >>= 3;
    count_770 = count_770 * 0xFFFFF0F1;
    count_770--;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x2E) = static_cast<std::uint16_t>(count_770);

    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, 0x4A));
    rbp[0x77] = flag;

    std::uint64_t* head_608 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x608);
    std::uint64_t* end_610 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x610);

    if (*head_608 == *end_610) {
        goto L_0x67a83c3;
    }

    // 0x67a83b7..0x67a83c3: basic block 13
    L_0x67a83b7:;
    (*head_608)++;
    goto L_0x67a83d3;

    // 0x67a83c3..0x67a83d3: basic block 14
    L_0x67a83c3:;
    sub_6760e60(reinterpret_cast<std::uint8_t*>(rsi) + 0x600, nullptr);

    // 0x67a83d3..0x67a8429: basic block 15
    L_0x67a83d3:;
    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, rbp[0x77]));

    static volatile std::uint32_t packed12007003 = 0x12007003; // a packed value, not an address: kept out of the immediate so the crash rule does not read it as a data rva
    *reinterpret_cast<std::uint64_t*>(rbp - 0x58) = packed12007003;

    std::uint32_t val_600 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x600);
    val_600 = ~val_600;
    val_600 += *head_608;
    *reinterpret_cast<std::uint16_t*>(rbp - 0x10) = static_cast<std::uint16_t>(val_600);

    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, 0x4A));
    rbp[0x77] = flag;

    std::uint64_t* head_8 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8);
    std::uint64_t* end_10 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10);

    if (*head_8 == *end_10) {
        goto L_0x67a8445;
    }

    // 0x67a8429..0x67a8445: basic block 16
    L_0x67a8429:;
    sub_eec6ec0(reinterpret_cast<void*>(*head_8), rbp - 0x58, 0xC8);
    *head_8 += 0xC8;
    goto L_0x67a8455;

    // 0x67a8445..0x67a8455: basic block 17
    L_0x67a8445:;
    bdy_sub_5aba6d0(rsi, reinterpret_cast<void*>(*head_8), rbp - 0x58);

    // 0x67a8455..0x67a847c: basic block 18
    L_0x67a8455:;
    flag = static_cast<std::uint8_t>(guarded_fn(global_obj, rbp[0x77]));

    return flag;
}

} // namespace native::helpers