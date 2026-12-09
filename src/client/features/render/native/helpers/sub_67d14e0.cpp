// LIFT 0x67d14e0 size 0x109d 1.26.62.01 sub_67d14e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d14e0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Forward declarations for callee functions (already lifted)
extern "C" void* sub_5aba5c0(void* rcx);
extern "C" void sub_675f3b0(void* a0, void* a1, void* a2);
extern "C" void sub_675fb30(void* a0, void* a1);
extern "C" void sub_6760710(void* a0, void* a1, void* a2);
extern "C" void sub_6760a80(void* a0, void* a1);
extern "C" void sub_6760e60(void* a0);
extern "C" void sub_6762270(void* a0);
extern "C" void sub_6764990(void* a0, void* a1);
extern "C" void sub_6765870(void* a0, void* a1);
extern "C" void sub_67693f0(void* a0, void* a1);
extern "C" void sub_678d690(void* a0);
extern "C" void sub_14db710(void* a0, void* a1);
extern "C" void sub_1770a70(void* a0, void* a1);
extern "C" void sub_1ef6f90(void* a0, void* a1);
extern "C" void sub_e869ff0(void* a0, void* a1);
extern "C" void sub_eec6de0(void* dst, void* src, std::uint64_t count);
extern "C" void sub_eec6ec0(void* dst, void* src, std::uint32_t count);
extern "C" void sub_e935700(void* dst, void* src);
extern "C" void sub_9bc830(std::uint64_t size);
extern "C" void sub_5aba6d0(void* a0, void* a1, void* a2);
extern "C" void sub_75740(void);
extern "C" void sub_75b60(void);

// Vtable thunk at 0xF99FFA0 = sub_eea6040 (jmp rax trampoline)
// Disassembly pattern: mov rcx,[global]; mov rax,[rcx]; mov rax,[rax+slot]; call [0xF99FFA0]
// We model this by double-dereferencing: object_ptr -> vtable -> slot function pointer
namespace native {
    inline std::uint8_t callVtableThunk(void* object_ptr, std::uint8_t dl) {
        void* vtable = *(void**)object_ptr;
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*(void**)((char*)vtable + 0x10));
        return fn(object_ptr, dl);
    }
    inline void callVtableThunkVoid(void* object_ptr, std::uint8_t dl) {
        void* vtable = *(void**)object_ptr;
        auto fn = reinterpret_cast<void(*)(void*, std::uint8_t)>(*(void**)((char*)vtable + 0x10));
        fn(object_ptr, dl);
    }
    inline void callVtableThunkNoArg(void* object_ptr) {
        void* vtable = *(void**)object_ptr;
        auto fn = reinterpret_cast<void(*)(void*)>(*(void**)((char*)vtable + 0x10));
        fn(object_ptr);
    }
    inline void* callAllocVtable(void* object_ptr, std::uint64_t size) {
        void* vtable = *(void**)object_ptr;
        auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(*(void**)((char*)vtable + 0x8));
        return fn(object_ptr, size);
    }
}

namespace native::helpers {

LIFT_FN(sub_67d14e0, "sub_67d14e0", 0x67d14e0, sub_67d14e0, nullptr);
static_assert(offsetof(sub_67d14e0_rax, field780) == 0x780, "rax field780 offset");
static_assert(offsetof(sub_67d14e0_r8, field88) == 0x88, "r8 field88 offset");
static_assert(offsetof(sub_67d14e0_r9, field48) == 0x48, "r9 field48 offset");
static_assert(offsetof(sub_67d14e0_r9, field10) == 0x10, "r9 field10 offset");

// Verbatim call instructions from the disassembly of [0x67d14e0, 0x67d257d) (rdis `fn` output).
#if 0
0x67d150f  call 0x5ABA5C0
0x67d1567  call 0x675F3B0
0x67d15c9  call qword ptr [0xF99FFA0]
0x67d15f0  call 0xE869FF0
0x67d1629  call 0x6760710
0x67d1641  call qword ptr [0xF99FFA0]
0x67d168e  call qword ptr [0xF99FFA0]
0x67d169d  call 0x675FB30
0x67d16b5  call qword ptr [0xF99FFA0]
0x67d1706  call qword ptr [0xF99FFA0]
0x67d1786  call 0x6760A80
0x67d179e  call qword ptr [0xF99FFA0]
0x67d17ef  call qword ptr [0xF99FFA0]
0x67d1838  call 0x1770A70
0x67d1850  call qword ptr [0xF99FFA0]
0x67d18a1  call qword ptr [0xF99FFA0]
0x67d18d4  call 0x1EF6F90
0x67d18ec  call qword ptr [0xF99FFA0]
0x67d192d  call 0x6762270
0x67d1971  call qword ptr [0xF99FFA0]
0x67d199d  call 0x6760E60
0x67d19b5  call qword ptr [0xF99FFA0]
0x67d19f6  call qword ptr [0xF99FFA0]
0x67d1a22  call 0x6760E60
0x67d1a3a  call qword ptr [0xF99FFA0]
0x67d1a7b  call qword ptr [0xF99FFA0]
0x67d1aa7  call 0x6760E60
0x67d1abf  call qword ptr [0xF99FFA0]
0x67d1b00  call qword ptr [0xF99FFA0]
0x67d1b2c  call 0x6760E60
0x67d1b44  call qword ptr [0xF99FFA0]
0x67d1b85  call qword ptr [0xF99FFA0]
0x67d1c23  call qword ptr [0xF99FFA0]
0x67d1c61  call qword ptr [0xF99FFA0]
0x67d1c8f  call 0xEEC6DE0
0x67d1ca9  call 0x9BC830
0x67d1ccb  call 0xEEC6DE0
0x67d1d0b  call 0xE935700
0x67d1d3d  call qword ptr [0xF99FFA0]
0x67d1d88  call qword ptr [0xF99FFA0]
0x67d1db4  call 0x6760E60
0x67d1dcc  call qword ptr [0xF99FFA0]
0x67d1e1a  call qword ptr [0xF99FFA0]
0x67d1eb4  call qword ptr [0xF99FFA0]
0x67d1ef2  call qword ptr [0xF99FFA0]
0x67d1f20  call 0xEEC6DE0
0x67d1f3b  call 0x9BC830
0x67d1f49  call 0x9BC830
0x67d1f6b  call 0xEEC6DE0
0x67d1fab  call 0xE935700
0x67d1fe1  call qword ptr [0xF99FFA0]
0x67d2029  call qword ptr [0xF99FFA0]
0x67d2055  call 0x6760E60
0x67d206d  call qword ptr [0xF99FFA0]
0x67d20bb  call qword ptr [0xF99FFA0]
0x67d20e7  call 0x6760E60
0x67d20ff  call qword ptr [0xF99FFA0]
0x67d214d  call qword ptr [0xF99FFA0]
0x67d217e  call 0x14DB710
0x67d2196  call qword ptr [0xF99FFA0]
0x67d21db  call 0x678D690
0x67d221f  call qword ptr [0xF99FFA0]
0x67d224b  call 0x6760E60
0x67d2263  call qword ptr [0xF99FFA0]
0x67d22ab  call qword ptr [0xF99FFA0]
0x67d22df  call 0x6764990
0x67d22f8  call 0x6765870
0x67d2310  call qword ptr [0xF99FFA0]
0x67d2367  call qword ptr [0xF99FFA0]
0x67d2393  call 0x6760E60
0x67d23ab  call qword ptr [0xF99FFA0]
0x67d23fc  call qword ptr [0xF99FFA0]
0x67d2443  call 0x1EF6F90
0x67d245b  call qword ptr [0xF99FFA0]
0x67d2494  call 0x67693F0
0x67d24cf  call qword ptr [0xF99FFA0]
0x67d24ef  call 0xEEC6EC0
0x67d2508  call 0x5ABA6D0
0x67d2520  call qword ptr [0xF99FFA0]
0x67d253f  call 0x9BC830
0x67d254a  call 0x75B60
0x67d2550  call 0x75B60
0x67d2569  call qword ptr [0xF9A8C78]
0x67d2570  call 0x75740
0x67d2576  call 0x75740
#endif

uintptr_t sub_67d14e0(void* rcx, void* rdx, void* r8, void* r9) {
    auto* a1 = static_cast<sub_67d14e0_rdx*>(rdx);
    auto* a2 = static_cast<sub_67d14e0_r8*>(r8);
    auto* a3 = static_cast<sub_67d14e0_r9*>(r9);

    // Stack frame variables (matching rbp-relative offsets from disassembly)
    std::uint64_t rbp_m50 = 0;
    std::uint64_t rbp_m48 = 0;
    std::uint64_t rbp_m40 = 0;
    std::uint64_t rbp_m30 = 0;
    std::uint64_t rbp_m20 = 0;
    std::uint64_t rbp_m10 = 0;
    std::uint64_t rbp_0 = 0;
    std::uint64_t rbp_10 = 0;
    std::uint64_t rbp_20 = 0;
    std::uint64_t rbp_30 = 0;
    std::uint64_t rbp_40 = 0;
    std::uint64_t rbp_50 = 0;
    std::uint64_t rbp_60 = 0;
    std::uint64_t rbp_70 = 0;
    std::uint8_t rbp_7f = 0;
    std::uint64_t rbp_80 = 0xFFFFFFFFFFFFFFFE;
    std::uint64_t rbp_f0 = 0;
    std::uint64_t rbp_f8 = 0;
    std::uint64_t rbp_100 = 0;
    std::uint64_t rbp_108 = 0;
    std::uint64_t rbp_110 = 0;
    std::uint64_t rbp_118 = 0;
    std::uint64_t rbp_120 = 0;
    std::uint64_t rbp_128 = 0;
    std::uint64_t rbp_130 = 0;
    std::uint64_t rbp_138 = 0;
    std::uint64_t rbp_140 = 0;
    std::uint64_t rbp_148 = 0;
    std::uint64_t rbp_150 = 0;
    std::uint64_t rbp_158 = 0;
    std::uint64_t rbp_160 = 0;
    std::uint64_t rbp_168 = 0;
    std::uint64_t rbp_170 = 0;
    std::uint64_t rbp_178 = 0;
    std::uint64_t rbp_180 = 0;
    std::uint64_t rbp_188 = 0;

    // Block-local variables (declared at top to avoid goto skipping initialization)
    std::uint32_t r12d = 0;
    std::uint32_t eax = 0;
    std::uint64_t* r14_ptr = nullptr;
    std::uint32_t eax2 = 0;
    std::uint64_t* rbx_ptr = nullptr;
    std::uint32_t eax3 = 0;
    sub_67d14e0_r9* rdi_ptr = nullptr;
    std::uint64_t* rdx_ptr = nullptr;
    std::uint32_t eax4 = 0;
    std::uint64_t* rdx_ptr2 = nullptr;
    std::uint32_t eax5 = 0;
    std::uint64_t* rdx_ptr3 = nullptr;
    std::uint32_t eax6 = 0;
    sub_67d14e0_r9* rdx_ptr4 = nullptr;
    std::uint32_t eax7 = 0;
    std::uint64_t* rdx_ptr5 = nullptr;
    std::uint32_t eax8 = 0;
    sub_67d14e0_r9* rax_ptr = nullptr;
    std::uint64_t* rdx_ptr6 = nullptr;
    std::uint32_t eax9 = 0;
    std::uint64_t* rdx_ptr7 = nullptr;
    std::uint32_t eax10 = 0;
    std::uint64_t* rdx_ptr8 = nullptr;
    std::uint32_t eax11 = 0;
    std::uint8_t dl = 0;
    std::uint64_t rbx_val = 0;
    std::uint64_t r15_val = 0;
    std::uint64_t rax_val2 = 0;
    std::uint32_t eax12 = 0;
    std::uint32_t r15d = 0;
    std::uint64_t* rdx_ptr9 = nullptr;
    std::uint32_t eax13 = 0;
    std::uint8_t dl2 = 0;
    std::uint64_t rbp_field_m58 = 0;
    std::uint32_t eax14 = 0;
    std::uint64_t rbp_field_m48_2 = 0;
    std::uint64_t* rdx_ptr10 = nullptr;
    std::uint32_t eax15 = 0;
    std::uint64_t* rdx_ptr11 = nullptr;
    std::uint32_t eax16 = 0;
    std::uint32_t* rdx_ptr12 = nullptr;
    std::uint32_t eax17 = 0;
    sub_67d14e0_r9* rdx_ptr13 = nullptr;
    std::uint32_t eax18 = 0;
    std::uint64_t* rdx_ptr14 = nullptr;
    std::uint32_t eax19 = 0;
    std::uint64_t* rdx_ptr15 = nullptr;
    std::uint64_t* rdx_ptr16 = nullptr;
    std::uint32_t eax20 = 0;
    std::uint32_t eax21 = 0;
    std::uint16_t* rdx_ptr17 = nullptr;
    std::uint16_t ax_val = 0;
    std::uint32_t eax22 = 0;
    std::uint64_t r15_val2 = 0;
    std::uint32_t eax23 = 0;
    std::uint64_t rax_val3 = 0;
    std::uint64_t max_val = 0;
    std::uint64_t r13_val = 0;
    std::uint64_t rdi_val = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rdx_val2 = 0;
    std::uint64_t r8_val = 0;
    std::uint64_t rcx_val2 = 0;
    std::uint64_t r8_val2 = 0;
    std::uint64_t rcx_val3 = 0;
    std::uint64_t rdx_val3 = 0;
    std::uint64_t rax_val4 = 0;
    std::uint64_t r13_val2 = 0;
    std::uint64_t rdi_val2 = 0;
    std::uint64_t rbp_field_m48_val = 0;
    std::uint64_t max_val2 = 0;
    std::uint64_t r13_val3 = 0;
    std::uint64_t rdi_val3 = 0;
    std::uint64_t rcx_val4 = 0;
    std::uint64_t rdx_val4 = 0;
    std::uint64_t r14_val2 = 0;
    std::uint64_t rax_val6 = 0;
    void* rax_val5 = nullptr;
    void* vtable83 = nullptr;
    std::uint64_t rdx_val5 = 0;
    std::uint64_t r8_val3 = 0;
    std::uint64_t rcx_val5 = 0;
    std::uint64_t r8_val4 = 0;
    std::uint64_t r14_val3 = 0;
    std::uint64_t rdx_val6 = 0;
    std::uint64_t rcx_val6 = 0;
    std::uint64_t r8_val5 = 0;
    std::uint64_t rcx_val7 = 0;
    std::uint64_t rax_val8 = 0;
    std::uint64_t r13_val4 = 0;
    std::uint64_t rdi_val4 = 0;
    std::uint64_t* rdx_end15 = nullptr;
    std::uint64_t* rdx_end16 = nullptr;
    std::uint16_t* rdx_end17 = nullptr;
    sub_67d14e0_r14* rbx_ptr2 = nullptr;

    // 0x67d14e0..0x67d1560: basic block 0
    auto* frameData = static_cast<sub_67d14e0_rax*>(sub_5aba5c0(rcx));
    auto* a1_copy = a1;
    auto* frameDataCopy = frameData;

    // Caller-frame inputs at positive rbp offsets (game rbp = return_slot - 0xC8)
    {
        void* __retSlot = _AddressOfReturnAddress();
        auto loadSlot = [&](std::ptrdiff_t off) {
            return reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>((char*)__retSlot + off));
        };
        rbp_f0 = loadSlot(0x28);
        rbp_f8 = loadSlot(0x30);
        rbp_100 = loadSlot(0x88);
        rbp_108 = loadSlot(0x90);
        rbp_110 = loadSlot(0x98);
        rbp_118 = loadSlot(0xA0);
        rbp_120 = loadSlot(0xA8);
        rbp_128 = loadSlot(0xB0);
        rbp_130 = loadSlot(0xB8);
        rbp_138 = loadSlot(0xC0);
        rbp_140 = loadSlot(0xC8);
        rbp_148 = loadSlot(0xD0);
        rbp_150 = loadSlot(0xD8);
        rbp_158 = loadSlot(0xE0);
        rbp_160 = loadSlot(0xE8);
        rbp_168 = loadSlot(0xF0);
        rbp_170 = loadSlot(0xF8);
        rbp_178 = loadSlot(0x100);
        rbp_180 = loadSlot(0x108);
        rbp_188 = loadSlot(0x110);
    }

    std::uint8_t r14b = a1_copy->itemFlags;
    if (r14b != 1) {
        goto L_0x67d15ad;
    }

    // 0x67d1560..0x67d159e: basic block 1
    L_0x67d1560:;
    sub_675f3b0(reinterpret_cast<void*>(&frameDataCopy->field780), a1_copy, r8);
    rbp_m50 = 0x1000;
    eax = static_cast<std::uint32_t>(frameDataCopy->field788);
    eax -= static_cast<std::uint32_t>(frameDataCopy->field780);
    eax >>= 3;
    eax = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax) * 0xFFFF8BA3);
    eax--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x28) = static_cast<std::int16_t>(eax);
    r12d = 0x1000;
    if (a2->field88 == 1) {
        goto L_0x67d15b9;
    }

    // 0x67d159e..0x67d15a8: basic block 2
    L_0x67d159e:;
    if (a3->field48 == 1) {
        goto L_0x67d1677;
    }
    goto L_0x67d16e5;

    // 0x67d15a8..0x67d15ad: basic block 3
    L_0x67d15a8:;
    goto L_0x67d16e5;

    // 0x67d15ad..0x67d15b9: basic block 4
    L_0x67d15ad:;
    r12d = 0;
    if (a2->field88 != 1) {
        goto L_0x67d159e;
    }

    // 0x67d15b9..0x67d15e2: basic block 5
    L_0x67d15b9:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    r14_ptr = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field770);
    if (r14_ptr == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field778)) {
        goto L_0x67d161c;
    }

    // 0x67d15e2..0x67d161c: basic block 6
    L_0x67d15e2:;
    *r14_ptr = reinterpret_cast<std::uint64_t>(a2->vtable);
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14_ptr) + 8),
                reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a2) + 8));
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14_ptr) + 0x80) = a2->field80;
    a2->field80 = nullptr;
    frameDataCopy->field770 += 0x88;
    goto L_0x67d162f;

    // 0x67d161c..0x67d162f: basic block 7
    L_0x67d161c:;
    sub_6760710(reinterpret_cast<void*>(&frameDataCopy->field768), r14_ptr, a2);

    // 0x67d162f..0x67d1677: basic block 8
    L_0x67d162f:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 0x2000;
    rbp_m50 = r12d;
    eax2 = static_cast<std::uint32_t>(frameDataCopy->field770);
    eax2 -= static_cast<std::uint32_t>(frameDataCopy->field768);
    eax2 >>= 3;
    eax2 = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax2) * 0xFFFFF0F1);
    eax2--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x26) = static_cast<std::int16_t>(eax2);
    r14b = 1;
    if (a3->field48 != 1) {
        goto L_0x67d16e5;
    }

    // 0x67d1677..0x67d16e5: basic block 9
    L_0x67d1677:;
    rbx_ptr = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field648);
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    sub_675fb30(rbx_ptr, a3);
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 0x2000000;
    rbp_m50 = r12d;
    eax3 = static_cast<std::uint32_t>(frameDataCopy->field648);
    eax3 -= static_cast<std::uint32_t>(frameDataCopy->field648);
    eax3 >>= 3;
    eax3 = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax3) * 0xFFFF8E39);
    eax3--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x0E) = static_cast<std::int16_t>(eax3);
    r14b = 1;

    // 0x67d16e5..0x67d16f6: basic block 10
    L_0x67d16e5:;
    rdi_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_f0);
    if (rdi_ptr->field58 != 1) {
        goto L_0x67d17ce;
    }

    // 0x67d16f6..0x67d171f: basic block 11
    L_0x67d16f6:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field758);
    if (rdx_ptr == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field760)) {
        goto L_0x67d177c;
    }

    // 0x67d171f..0x67d177c: basic block 12
    L_0x67d171f:;
    *reinterpret_cast<std::uint32_t*>(rdx_ptr) = *reinterpret_cast<std::uint32_t*>(&rdi_ptr->field10);
    *reinterpret_cast<__m128*>(rdx_ptr) = *reinterpret_cast<__m128*>(rdi_ptr);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + 0x14) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x14);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + 0x18) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x18);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + 0x1C) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x1C);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + 0x20) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x20);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + 0x24) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x24);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + 0x28) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x28);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + 0x38) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x38);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + 0x47) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x47);
    frameDataCopy->field758 += 0x58;
    goto L_0x67d178c;

    // 0x67d177c..0x67d178c: basic block 13
    L_0x67d177c:;
    sub_6760a80(reinterpret_cast<void*>(&frameDataCopy->field750), rdi_ptr);

    // 0x67d178c..0x67d17ce: basic block 14
    L_0x67d178c:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 0x4000;
    rbp_m50 = r12d;
    eax4 = static_cast<std::uint32_t>(frameDataCopy->field758);
    eax4 -= static_cast<std::uint32_t>(frameDataCopy->field750);
    eax4 >>= 3;
    eax4 = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax4) * 0xFFFF8BA3);
    eax4--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x24) = static_cast<std::int16_t>(eax4);
    r14b = 1;

    // 0x67d17ce..0x67d17df: basic block 15
    L_0x67d17ce:;
    rdi_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_f8);
    if (reinterpret_cast<std::uint8_t*>(rdi_ptr)[0xC] != 1) {
        goto L_0x67d1880;
    }

    // 0x67d17df..0x67d1808: basic block 16
    L_0x67d17df:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr2 = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field680);
    if (rdx_ptr2 == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field688)) {
        goto L_0x67d182e;
    }

    // 0x67d1808..0x67d182e: basic block 17
    L_0x67d1808:;
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx_ptr2) + 0x18) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x18);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx_ptr2) + 0x1C) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x1C);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx_ptr2) + 0x20) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi_ptr) + 0x20);
    frameDataCopy->field680 += 0xC;
    goto L_0x67d183e;

    // 0x67d182e..0x67d183e: basic block 18
    L_0x67d182e:;
    sub_1770a70(reinterpret_cast<void*>(&frameDataCopy->field678), rdi_ptr);

    // 0x67d183e..0x67d1880: basic block 19
    L_0x67d183e:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 0x800000;
    rbp_m50 = r12d;
    eax5 = static_cast<std::uint32_t>(frameDataCopy->field680);
    eax5 -= static_cast<std::uint32_t>(frameDataCopy->field678);
    eax5 >>= 2;
    eax5 = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax5) * 0xFFFFAAAB);
    eax5--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x12) = static_cast<std::int16_t>(eax5);
    r14b = 1;

    // 0x67d1880..0x67d1891: basic block 20
    L_0x67d1880:;
    rdi_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_100);
    if (reinterpret_cast<std::uint8_t*>(rdi_ptr)[2] != 1) {
        goto L_0x67d1912;
    }

    // 0x67d1891..0x67d18ba: basic block 21
    L_0x67d1891:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr3 = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field8a8);
    if (rdx_ptr3 == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field8b0)) {
        goto L_0x67d18ca;
    }

    // 0x67d18ba..0x67d18ca: basic block 22
    L_0x67d18ba:;
    *reinterpret_cast<std::uint16_t*>(rdx_ptr3) = *reinterpret_cast<std::uint16_t*>(rdi_ptr);
    frameDataCopy->field8a8 += 2;
    goto L_0x67d18da;

    // 0x67d18ca..0x67d18da: basic block 23
    L_0x67d18ca:;
    sub_1ef6f90(reinterpret_cast<void*>(&frameDataCopy->field8a0), rdi_ptr);

    // 0x67d18da..0x67d1912: basic block 24
    L_0x67d18da:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 1;
    rbp_m50 = r12d;
    eax6 = static_cast<std::uint32_t>(frameDataCopy->field8a8);
    eax6 -= static_cast<std::uint32_t>(frameDataCopy->field8a0);
    eax6 >>= 1;
    eax6--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x40) = static_cast<std::int16_t>(eax6);
    r14b = 1;

    // 0x67d1912..0x67d1926: basic block 25
    L_0x67d1912:;
    rdi_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_110);
    rdx_ptr4 = reinterpret_cast<sub_67d14e0_r9*>(rbp_108);
    if (reinterpret_cast<std::uint8_t*>(rdx_ptr4)[0x2C] != 1) {
        goto L_0x67d195b;
    }

    // 0x67d1926..0x67d195b: basic block 26
    L_0x67d1926:;
    sub_6762270(reinterpret_cast<void*>(&frameDataCopy->field660));
    r12d |= 0x1000000;
    rbp_m50 = r12d;
    eax7 = frameDataCopy->field668;
    eax7 -= frameDataCopy->field660;
    eax7 >>= 2;
    eax7 = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax7) * 0xFFFF8BA3);
    eax7--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x10) = static_cast<std::int16_t>(eax7);
    r14b = 1;

    // 0x67d195b..0x67d1961: basic block 27
    L_0x67d195b:;
    if (reinterpret_cast<std::uint8_t*>(rdi_ptr)[1] != 1) {
        goto L_0x67d19d9;
    }

    // 0x67d1961..0x67d198a: basic block 28
    L_0x67d1961:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr5 = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field860);
    if (rdx_ptr5 == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field868)) {
        goto L_0x67d1996;
    }

    // 0x67d198a..0x67d1996: basic block 29
    L_0x67d198a:;
    ++rdx_ptr5;
    frameDataCopy->field860 = *rdx_ptr5;
    goto L_0x67d19a3;

    // 0x67d1996..0x67d19a3: basic block 30
    L_0x67d1996:;
    sub_6760e60(reinterpret_cast<void*>(&frameDataCopy->field858));

    // 0x67d19a3..0x67d19d9: basic block 31
    L_0x67d19a3:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 8;
    rbp_m50 = r12d;
    eax8 = frameDataCopy->field858;
    eax8 = ~eax8;
    eax8 += static_cast<std::uint32_t>(frameDataCopy->field860);
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x3A) = static_cast<std::int16_t>(eax8);
    r14b = 1;

    // 0x67d19d9..0x67d19e6: basic block 32
    L_0x67d19d9:;
    rax_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_118);
    if (reinterpret_cast<std::uint8_t*>(rax_ptr)[1] != 1) {
        goto L_0x67d1a5e;
    }

    // 0x67d19e6..0x67d1a0f: basic block 33
    L_0x67d19e6:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr6 = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field830);
    if (rdx_ptr6 == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field838)) {
        goto L_0x67d1a1b;
    }

    // 0x67d1a0f..0x67d1a1b: basic block 34
    L_0x67d1a0f:;
    ++rdx_ptr6;
    frameDataCopy->field830 = *rdx_ptr6;
    goto L_0x67d1a28;

    // 0x67d1a1b..0x67d1a28: basic block 35
    L_0x67d1a1b:;
    sub_6760e60(reinterpret_cast<void*>(&frameDataCopy->field828));

    // 0x67d1a28..0x67d1a5e: basic block 36
    L_0x67d1a28:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 0x20;
    rbp_m50 = r12d;
    eax9 = frameDataCopy->field828;
    eax9 = ~eax9;
    eax9 += static_cast<std::uint32_t>(frameDataCopy->field830);
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x36) = static_cast<std::int16_t>(eax9);
    r14b = 1;

    // 0x67d1a5e..0x67d1a6b: basic block 37
    L_0x67d1a5e:;
    rax_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_120);
    if (reinterpret_cast<std::uint8_t*>(rax_ptr)[1] != 1) {
        goto L_0x67d1ae3;
    }

    // 0x67d1a6b..0x67d1a94: basic block 38
    L_0x67d1a6b:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr7 = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field818);
    if (rdx_ptr7 == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field820)) {
        goto L_0x67d1aa0;
    }

    // 0x67d1a94..0x67d1aad: basic block 39
    L_0x67d1a94:;
    ++rdx_ptr7;
    frameDataCopy->field818 = *rdx_ptr7;
    goto L_0x67d1aad;

    // 0x67d1aa0..0x67d1aad: basic block 40
    L_0x67d1aa0:;
    sub_6760e60(reinterpret_cast<void*>(&frameDataCopy->field810));

    // 0x67d1aad..0x67d1ae3: basic block 41
    L_0x67d1aad:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 0x40;
    rbp_m50 = r12d;
    eax10 = frameDataCopy->field810;
    eax10 = ~eax10;
    eax10 += static_cast<std::uint32_t>(frameDataCopy->field818);
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x34) = static_cast<std::int16_t>(eax10);
    r14b = 1;

    // 0x67d1ae3..0x67d1af0: basic block 42
    L_0x67d1ae3:;
    rax_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_128);
    if (reinterpret_cast<std::uint8_t*>(rax_ptr)[1] != 1) {
        goto L_0x67d1b68;
    }

    // 0x67d1af0..0x67d1b19: basic block 43
    L_0x67d1af0:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr8 = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field890);
    if (rdx_ptr8 == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field898)) {
        goto L_0x67d1b25;
    }

    // 0x67d1b19..0x67d1b25: basic block 44
    L_0x67d1b19:;
    ++rdx_ptr8;
    frameDataCopy->field890 = *rdx_ptr8;
    goto L_0x67d1b32;

    // 0x67d1b25..0x67d1b32: basic block 45
    L_0x67d1b25:;
    sub_6760e60(reinterpret_cast<void*>(&frameDataCopy->field888));

    // 0x67d1b32..0x67d1b68: basic block 46
    L_0x67d1b32:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 2;
    rbp_m50 = r12d;
    eax11 = frameDataCopy->field888;
    eax11 = ~eax11;
    eax11 += static_cast<std::uint32_t>(frameDataCopy->field890);
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x3E) = static_cast<std::int16_t>(eax11);
    r14b = 1;

    // 0x67d1b68..0x67d1b75: basic block 47
    L_0x67d1b68:;
    rax_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_130);
    if (reinterpret_cast<std::uint8_t*>(rax_ptr)[1] != 1) {
        goto L_0x67d1bac;
    }

    // 0x67d1b75..0x67d1b9d: basic block 48
    L_0x67d1b75:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    dl = rbp_7f;
    rbx_val = frameDataCopy->field188;
    if (rbx_val == frameDataCopy->field190) {
        goto L_0x67d1bb4;
    }

    // 0x67d1b9d..0x67d1bac: basic block 49
    L_0x67d1b9d:;
    ++rbx_val;
    frameDataCopy->field188 = rbx_val;
    goto L_0x67d1d2f;

    // 0x67d1bac..0x67d1bb4: basic block 50
    L_0x67d1bac:;
    r15_val = 0;
    goto L_0x67d1d67;

    // 0x67d1bb4..0x67d1bd4: basic block 51
    L_0x67d1bb4:;
    r15_val = rbx_val;
    r15_val -= frameDataCopy->field180;
    max_val = 0x7FFFFFFFFFFFFFFF;
    if (r15_val == max_val) {
        goto L_0x67d254a;
    }

    // 0x67d1bd4..0x67d1bfe: basic block 52
    L_0x67d1bd4:;
    r13_val = r15_val + 1;
    rdi_val = r15_val >> 1;
    rcx_val = rdi_val;
    rcx_val ^= max_val;
    rdi_val += r15_val;
    if (rdi_val > r13_val) {
        rdi_val = r13_val;
    }
    if (r15_val > rcx_val) {
        rdi_val = max_val;
    }
    if (rdi_val == 0) {
        goto L_0x67d1caf;
    }

    // 0x67d1bfe..0x67d1c07: basic block 53
    L_0x67d1bfe:;
    if (rdi_val < 0x1000) {
        goto L_0x67d1c50;
    }

    // 0x67d1c07..0x67d1c11: basic block 54
    L_0x67d1c07:;
    if (rdi_val >= 0xFFFFFFFFFFFFFFD9) {
        goto L_0x67d2570;
    }

    // 0x67d1c11..0x67d1c36: basic block 55
    L_0x67d1c11:;
    std::uint64_t r14_val;
    {
        auto& global = native::gameData<void*>(0x1233E1A8);
        std::uint64_t rdx_val = rdi_val + 0x27;
        void* rax_val = native::callAllocVtable(global, rdx_val);
        r14_val = reinterpret_cast<std::uint64_t>(rax_val);
    }
    if (r14_val == 0) {
        goto L_0x67d1f37;
    }

    // 0x67d1c36..0x67d1c4e: basic block 56
    L_0x67d1c36:;
    rax_val2 = r14_val;
    r14_val += 0x27;
    r14_val &= 0xFFFFFFFFFFFFFFE0;
    *reinterpret_cast<std::uint64_t*>(r14_val - 8) = rax_val2;
    if (rbx_val != frameDataCopy->field188) {
        goto L_0x67d1c79;
    }
    goto L_0x67d1cbb;

    // 0x67d1c4e..0x67d1c50: basic block 57
    L_0x67d1c4e:;
    goto L_0x67d1cbb;

    // 0x67d1c50..0x67d1c70: basic block 58
    L_0x67d1c50:;
    {
        auto& global2 = native::gameData<void*>(0x1233E1A8);
        void* rax_val3_local = native::callAllocVtable(global2, rdi_val);
        rax_val3 = reinterpret_cast<std::uint64_t>(rax_val3_local);
        if (rax_val3 == 0) {
            goto L_0x67d1ca6;
        }
        if (rbx_val == frameDataCopy->field188) {
            goto L_0x67d1cbb;
        }
    }

    // 0x67d1c70..0x67d1c79: basic block 59
    L_0x67d1c70:;
    if (rbx_val != frameDataCopy->field188) {
        goto L_0x67d1c79;
    }

    // 0x67d1c79..0x67d1ca6: basic block 60
    L_0x67d1c79:;
    r15_val += r14_val;
    ++r15_val;
    rdx_val2 = frameDataCopy->field180;
    r8_val = rbx_val;
    r8_val -= rdx_val2;
    rcx_val2 = r14_val;
    sub_eec6de0(reinterpret_cast<void*>(rcx_val2), reinterpret_cast<void*>(rdx_val2), r8_val);
    r8_val2 = frameDataCopy->field188;
    r8_val2 -= rbx_val;
    rcx_val2 = r15_val;
    rdx_val2 = rbx_val;
    goto L_0x67d1ccb;

    // 0x67d1ca6..0x67d1caf: basic block 61
    L_0x67d1ca6:;
    sub_9bc830(rdi_val);

    // 0x67d1caf..0x67d1cbb: basic block 62
    L_0x67d1caf:;
    r14_val = 0;
    if (rbx_val != frameDataCopy->field188) {
        goto L_0x67d1c79;
    }

    // 0x67d1cbb..0x67d1ccb: basic block 63
    L_0x67d1cbb:;
    rdx_val2 = frameDataCopy->field180;
    rbx_val -= rdx_val2;
    rcx_val2 = r14_val;
    r8_val = rbx_val;

    // 0x67d1ccb..0x67d1cdc: basic block 64
    L_0x67d1ccb:;
    sub_eec6de0(reinterpret_cast<void*>(rcx_val2), reinterpret_cast<void*>(rdx_val2), r8_val);
    rcx_val3 = frameDataCopy->field180;
    if (rcx_val3 == 0) {
        goto L_0x67d1d10;
    }

    // 0x67d1cdc..0x67d1cef: basic block 65
    L_0x67d1cdc:;
    rdx_val3 = frameDataCopy->field190;
    rdx_val3 -= rcx_val3;
    if (rdx_val3 < 0x1000) {
        goto L_0x67d1d0b;
    }

    // 0x67d1cef..0x67d1d04: basic block 66
    L_0x67d1cef:;
    rax_val4 = *reinterpret_cast<std::uint64_t*>(rcx_val3 - 8);
    rcx_val3 += 0xFFFFFFFFFFFFFFF8;
    rcx_val3 -= rax_val4;
    if (rcx_val3 >= 0x20) {
        goto L_0x67d2556;
    }

    // 0x67d1d04..0x67d1d0b: basic block 67
    L_0x67d1d04:;
    rdx_val3 += 0x27;
    rcx_val3 = rax_val4;

    // 0x67d1d0b..0x67d1d10: basic block 68
    L_0x67d1d0b:;
    sub_e935700(reinterpret_cast<void*>(rcx_val3), reinterpret_cast<void*>(rdx_val3));

    // 0x67d1d10..0x67d1d2f: basic block 69
    L_0x67d1d10:;
    frameDataCopy->field180 = r14_val;
    r13_val2 = r13_val;
    r13_val2 += r14_val;
    frameDataCopy->field188 = r13_val2;
    rdi_val2 = rdi_val;
    rdi_val2 += r14_val;
    frameDataCopy->field190 = rdi_val2;

    // 0x67d1d2f..0x67d1d67: basic block 70
    L_0x67d1d2f:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkNoArg(global);
    }
    rbp_field_m48_val = 0x1000;
    eax12 = static_cast<std::uint32_t>(frameDataCopy->field180);
    eax12 = ~eax12;
    eax12 += static_cast<std::uint32_t>(frameDataCopy->field188);
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_field_m48_val) + 0x58) = static_cast<std::int16_t>(eax12);
    r14b = 1;
    r15d = 0x1000;

    // 0x67d1d67..0x67d1d78: basic block 71
    L_0x67d1d67:;
    rax_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_138);
    if (reinterpret_cast<std::uint8_t*>(rax_ptr)[1] != 1) {
        goto L_0x67d1df9;
    }

    // 0x67d1d78..0x67d1da1: basic block 72
    L_0x67d1d78:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr9 = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field410);
    if (rdx_ptr9 == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field418)) {
        goto L_0x67d1dad;
    }

    // 0x67d1da1..0x67d1dad: basic block 73
    L_0x67d1da1:;
    ++rdx_ptr9;
    frameDataCopy->field410 = *rdx_ptr9;
    goto L_0x67d1dba;

    // 0x67d1dad..0x67d1dba: basic block 74
    L_0x67d1dad:;
    sub_6760e60(reinterpret_cast<void*>(&frameDataCopy->field408));

    // 0x67d1dba..0x67d1df9: basic block 75
    L_0x67d1dba:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 0x2000000000000;
    rbp_m50 = r12d;
    eax13 = frameDataCopy->field408;
    eax13 = ~eax13;
    eax13 += static_cast<std::uint32_t>(frameDataCopy->field410);
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x22) = static_cast<std::int16_t>(eax13);
    r14b = 1;

    // 0x67d1df9..0x67d1e0a: basic block 76
    L_0x67d1df9:;
    rax_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_140);
    if (reinterpret_cast<std::uint8_t*>(rax_ptr)[1] != 1) {
        goto L_0x67d2008;
    }

    // 0x67d1e0a..0x67d1e32: basic block 77
    L_0x67d1e0a:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    dl2 = rbp_7f;
    rbx_val = frameDataCopy->field1a0;
    if (rbx_val == frameDataCopy->field1a8) {
        goto L_0x67d1e41;
    }

    // 0x67d1e32..0x67d1e41: basic block 78
    L_0x67d1e32:;
    ++rbx_val;
    frameDataCopy->field1a0 = rbx_val;
    goto L_0x67d1fd3;

    // 0x67d1e41..0x67d1e65: basic block 79
    L_0x67d1e41:;
    rbp_7f = dl2;
    rbp_field_m58 = r15_val;
    r15_val = rbx_val;
    r15_val -= frameDataCopy->field198;
    max_val2 = 0x7FFFFFFFFFFFFFFF;
    if (r15_val == max_val2) {
        goto L_0x67d2550;
    }

    // 0x67d1e65..0x67d1e8f: basic block 80
    L_0x67d1e65:;
    r13_val3 = r15_val + 1;
    rdi_val3 = r15_val >> 1;
    rcx_val4 = rdi_val3;
    rcx_val4 ^= max_val2;
    rdi_val3 += r15_val;
    if (rdi_val3 > r13_val3) {
        rdi_val3 = r13_val3;
    }
    if (r15_val > rcx_val4) {
        rdi_val3 = max_val2;
    }
    if (rdi_val3 == 0) {
        goto L_0x67d1f4f;
    }

    // 0x67d1e8f..0x67d1e98: basic block 81
    L_0x67d1e8f:;
    if (rdi_val3 < 0x1000) {
        goto L_0x67d1ee1;
    }

    // 0x67d1e98..0x67d1ea2: basic block 82
    L_0x67d1e98:;
    if (rdi_val3 >= 0xFFFFFFFFFFFFFFD9) {
        goto L_0x67d2576;
    }

    // 0x67d1ea2..0x67d1ec7: basic block 83
    L_0x67d1ea2:;
    vtable83 = native::gameData<void*>(0x1233E1A8);
    rdx_val4 = rdi_val3 + 0x27;
    rax_val5 = native::callAllocVtable(vtable83, rdx_val4);
    r14_val2 = reinterpret_cast<std::uint64_t>(rax_val5);
    if (r14_val2 == 0) {
        goto L_0x67d253b;
    }

    // 0x67d1ec7..0x67d1edf: basic block 84
    L_0x67d1ec7:;
    rax_val6 = r14_val2;
    r14_val2 += 0x27;
    r14_val2 &= 0xFFFFFFFFFFFFFFE0;
    *reinterpret_cast<std::uint64_t*>(r14_val2 - 8) = rax_val6;
        if (rbx_val != frameDataCopy->field1a0) {
            goto L_0x67d1f0a;
        }
        goto L_0x67d1f5b;

        // 0x67d1edf..0x67d1ee1: basic block 85
        L_0x67d1edf:;
        goto L_0x67d1f5b;

        // 0x67d1ee1..0x67d1f01: basic block 86
        L_0x67d1ee1:;
        {
            auto& global2 = native::gameData<void*>(0x1233E1A8);
            void* rax_val7 = native::callAllocVtable(global2, rdi_val3);
            r14_val2 = reinterpret_cast<std::uint64_t>(rax_val7);
            if (r14_val2 == 0) {
                goto L_0x67d1f46;
            }
            if (rbx_val == frameDataCopy->field1a0) {
                goto L_0x67d1f5b;
            }
        }

        // 0x67d1f01..0x67d1f0a: basic block 87
        L_0x67d1f01:;
        if (rbx_val != frameDataCopy->field1a0) {
            goto L_0x67d1f0a;
        }

        // 0x67d1f0a..0x67d1f37: basic block 88
        L_0x67d1f0a:;
        r15_val += r14_val2;
        ++r15_val;
        rdx_val5 = frameDataCopy->field198;
    r8_val3 = rbx_val;
    r8_val3 -= rdx_val5;
    rcx_val5 = r14_val2;
    sub_eec6de0(reinterpret_cast<void*>(rcx_val5), reinterpret_cast<void*>(rdx_val5), r8_val3);
    r8_val4 = frameDataCopy->field1a0;
        r8_val4 -= rbx_val;
        rcx_val5 = r15_val;
        rdx_val5 = rbx_val;
        goto L_0x67d1f6b;

    // 0x67d1f37..0x67d1f46: basic block 89
    L_0x67d1f37:;
    sub_9bc830(rdi_val3 + 0x27);
    goto L_0x67d1c36;

    // 0x67d1f46..0x67d1f4f: basic block 90
    L_0x67d1f46:;
    sub_9bc830(rdi_val3);

    // 0x67d1f4f..0x67d1f5b: basic block 91
    L_0x67d1f4f:;
    r14_val3 = 0;
    if (rbx_val != frameDataCopy->field1a0) {
        goto L_0x67d1f0a;
    }

    // 0x67d1f5b..0x67d1f6b: basic block 92
    L_0x67d1f5b:;
    rdx_val6 = frameDataCopy->field198;
    rbx_val -= rdx_val6;
    rcx_val6 = r14_val3;
    r8_val5 = rbx_val;

    // 0x67d1f6b..0x67d1f7c: basic block 93
    L_0x67d1f6b:;
    sub_eec6de0(reinterpret_cast<void*>(rcx_val6), reinterpret_cast<void*>(rdx_val6), r8_val5);
    rcx_val7 = frameDataCopy->field198;
    if (rcx_val7 == 0) {
        goto L_0x67d1fb0;
    }

    // 0x67d1f7c..0x67d1f8f: basic block 94
    L_0x67d1f7c:;
    rdx_val6 = frameDataCopy->field1a8;
    rdx_val6 -= rcx_val7;
    if (rdx_val6 < 0x1000) {
        goto L_0x67d1fab;
    }

    // 0x67d1f8f..0x67d1fa4: basic block 95
    L_0x67d1f8f:;
    rax_val8 = *reinterpret_cast<std::uint64_t*>(rcx_val7 - 8);
    rcx_val7 += 0xFFFFFFFFFFFFFFF8;
    rcx_val7 -= rax_val8;
    if (rcx_val7 >= 0x20) {
        goto L_0x67d2556;
    }

    // 0x67d1fa4..0x67d1fab: basic block 96
    L_0x67d1fa4:;
    rdx_val6 += 0x27;
    rcx_val7 = rax_val8;

    // 0x67d1fab..0x67d1fb0: basic block 97
    L_0x67d1fab:;
    sub_e935700(reinterpret_cast<void*>(rcx_val7), reinterpret_cast<void*>(rdx_val6));

    // 0x67d1fb0..0x67d1fd3: basic block 98
    L_0x67d1fb0:;
    frameDataCopy->field198 = r14_val3;
    r13_val4 = r13_val;
    r13_val4 += r14_val3;
    frameDataCopy->field1a0 = r13_val4;
    rdi_val4 = rdi_val;
    rdi_val4 += r14_val3;
    frameDataCopy->field1a8 = rdi_val4;
    r15_val = rbp_field_m58;

    // 0x67d1fd3..0x67d2008: basic block 99
    L_0x67d1fd3:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkNoArg(global);
    }
    r15_val |= 0x800;
    rbp_field_m48_2 = r15_val;
    eax14 = static_cast<std::uint32_t>(frameDataCopy->field198);
    eax14 = ~eax14;
    eax14 += static_cast<std::uint32_t>(frameDataCopy->field1a0);
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_field_m48_2) + 0x56) = static_cast<std::int16_t>(eax14);
    r14b = 1;

    // 0x67d2008..0x67d2019: basic block 100
    L_0x67d2008:;
    rax_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_148);
    if (reinterpret_cast<std::uint8_t*>(rax_ptr)[1] != 1) {
        goto L_0x67d209a;
    }

    // 0x67d2019..0x67d2042: basic block 101
    L_0x67d2019:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr10 = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field3f8);
    if (rdx_ptr10 == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field400)) {
        goto L_0x67d204e;
    }

    // 0x67d2042..0x67d204e: basic block 102
    L_0x67d2042:;
    ++rdx_ptr10;
    frameDataCopy->field3f8 = *rdx_ptr10;
    goto L_0x67d205b;

    // 0x67d204e..0x67d205b: basic block 103
    L_0x67d204e:;
    sub_6760e60(reinterpret_cast<void*>(&frameDataCopy->field3f0));

    // 0x67d205b..0x67d209a: basic block 104
    L_0x67d205b:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 0x4000000000000;
    rbp_m50 = r12d;
    eax15 = frameDataCopy->field3f0;
    eax15 = ~eax15;
    eax15 += static_cast<std::uint32_t>(frameDataCopy->field3f8);
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x24) = static_cast<std::int16_t>(eax15);
    r14b = 1;

    // 0x67d209a..0x67d20ab: basic block 105
    L_0x67d209a:;
    rax_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_150);
    if (reinterpret_cast<std::uint8_t*>(rax_ptr)[1] != 1) {
        goto L_0x67d212c;
    }

    // 0x67d20ab..0x67d20d4: basic block 106
    L_0x67d20ab:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr11 = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field368);
    if (rdx_ptr11 == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field370)) {
        goto L_0x67d20e0;
    }

    // 0x67d20d4..0x67d20e0: basic block 107
    L_0x67d20d4:;
    ++rdx_ptr11;
    frameDataCopy->field368 = *rdx_ptr11;
    goto L_0x67d20ed;

    // 0x67d20e0..0x67d20ed: basic block 108
    L_0x67d20e0:;
    sub_6760e60(reinterpret_cast<void*>(&frameDataCopy->field360));

    // 0x67d20ed..0x67d212c: basic block 109
    L_0x67d20ed:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 0x100000000000000;
    rbp_m50 = r12d;
    eax16 = frameDataCopy->field360;
    eax16 = ~eax16;
    eax16 += static_cast<std::uint32_t>(frameDataCopy->field368);
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x30) = static_cast<std::int16_t>(eax16);
    r14b = 1;

    // 0x67d212c..0x67d213d: basic block 110
    L_0x67d212c:;
    rdi_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_158);
    if (reinterpret_cast<std::uint8_t*>(rdi_ptr)[4] != 1) {
        goto L_0x67d21c0;
    }

    // 0x67d213d..0x67d2166: basic block 111
    L_0x67d213d:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr12 = reinterpret_cast<std::uint32_t*>(&frameDataCopy->field638);
    if (rdx_ptr12 == reinterpret_cast<std::uint32_t*>(&frameDataCopy->field640)) {
        goto L_0x67d2174;
    }

    // 0x67d2166..0x67d2174: basic block 112
    L_0x67d2166:;
    *rdx_ptr12 = *reinterpret_cast<std::uint32_t*>(rdi_ptr);
    frameDataCopy->field638 += 4;
    goto L_0x67d2184;

    // 0x67d2174..0x67d2184: basic block 113
    L_0x67d2174:;
    sub_14db710(reinterpret_cast<void*>(&frameDataCopy->field630), rdi_ptr);

    // 0x67d2184..0x67d21c0: basic block 114
    L_0x67d2184:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }
    r12d |= 0x4000000;
    rbp_m50 = r12d;
    eax17 = frameDataCopy->field638;
    eax17 -= frameDataCopy->field630;
    eax17 >>= 2;
    eax17--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) + 0x0C) = static_cast<std::int16_t>(eax17);
    r14b = 1;

    // 0x67d21c0..0x67d21d4: basic block 115
    L_0x67d21c0:;
    rdi_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_168);
    rdx_ptr13 = reinterpret_cast<sub_67d14e0_r9*>(rbp_160);
    if (reinterpret_cast<std::uint8_t*>(rdx_ptr13)[0x60] != 1) {
        goto L_0x67d2209;
    }

    // 0x67d21d4..0x67d2209: basic block 116
    L_0x67d21d4:;
    sub_678d690(reinterpret_cast<void*>(&frameDataCopy->field5d0));
    r12d |= 0x40000000;
    rbp_m50 = r12d;
    eax18 = frameDataCopy->field5d8;
    eax18 -= frameDataCopy->field5d0;
    eax18 >>= 5;
    eax18 = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax18) * 0xFFFFAAAB);
    eax18--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_m50) - 4) = static_cast<std::int16_t>(eax18);
    r14b = 1;

    // 0x67d2209..0x67d220f: basic block 117
    L_0x67d2209:;
    if (reinterpret_cast<std::uint8_t*>(rdi_ptr)[1] != 1) {
        goto L_0x67d228a;
    }

    // 0x67d220f..0x67d2238: basic block 118
    L_0x67d220f:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }
    rdx_ptr14 = reinterpret_cast<std::uint64_t*>(&frameDataCopy->field6e0);
    if (rdx_ptr14 == reinterpret_cast<std::uint64_t*>(&frameDataCopy->field6e8)) {
        goto L_0x67d2244;
    }

    // 0x67d2238..0x67d2244: basic block 119
    L_0x67d2238:;
    ++rdx_ptr14;
    frameDataCopy->field6e0 = *rdx_ptr14;

    // 0x67d2244..0x67d2251: basic block 120
    L_0x67d2244:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(frameDataCopy) + 0x6D8));

    // 0x67d2251..0x67d226a: basic block 121
    L_0x67d2251:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }

    // 0x67d226a..0x67d2275: basic block 122
    L_0x67d226a:;
    r12d |= 0x80000;
    rbp_m50 = r12d;

    // 0x67d2275..0x67d228a: basic block 123
    L_0x67d2275:;
    eax19 = frameDataCopy->field6d8;
    eax19 = ~eax19;
    eax19 += static_cast<std::uint32_t>(frameDataCopy->field6e0);
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_0) + 2) = static_cast<std::int16_t>(eax19);
    r14b = 1;

    // 0x67d228a..0x67d229b: basic block 124
    L_0x67d228a:;
    rdi_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_170);
    if (reinterpret_cast<std::uint8_t*>(rdi_ptr)[0x30] != 1) {
        goto L_0x67d2346;
    }

    // 0x67d229b..0x67d22b4: basic block 125
    L_0x67d229b:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }

    // 0x67d22b4..0x67d22c4: basic block 126
    L_0x67d22b4:;
    rdx_ptr15 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(frameDataCopy) + 0x590);
    rdx_end15 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(frameDataCopy) + 0x598);
    if (rdx_ptr15 == rdx_end15) {
        goto L_0x67d22ee;
    }

    // 0x67d22c4..0x67d22e4: basic block 127
    L_0x67d22c4:;
    rax_val2 = reinterpret_cast<std::uintptr_t>(rdx_ptr15) + 0x10;
    *rdx_ptr15 = rax_val2;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdx_ptr15) + 8) = 0x100000000;
    sub_6764990(rdx_ptr15, rdi_ptr);
    frameDataCopy->field590 = reinterpret_cast<std::uintptr_t>(rdx_ptr15) + 0x30;
    goto L_0x67d22fe;

    // 0x67d22ee..0x67d22fe: basic block 128
    L_0x67d22ee:;
    sub_6765870(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(frameDataCopy) + 0x588), rdi_ptr);

    // 0x67d22fe..0x67d2317: basic block 129
    L_0x67d22fe:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }

    // 0x67d2317..0x67d2328: basic block 130
    L_0x67d2317:;
    r12d |= 0x200000000;
    rbp_m50 = r12d;

    // 0x67d2328..0x67d2346: basic block 131
    L_0x67d2328:;
    eax20 = static_cast<std::uint32_t>(frameDataCopy->field590);
    eax20 -= frameDataCopy->field588;
    eax20 >>= 4;
    eax20 = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax20) * 0xFFFFAAAB);
    eax20--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_0) + 2) = static_cast<std::int16_t>(eax20);
    r14b = 1;

    // 0x67d2346..0x67d2357: basic block 132
    L_0x67d2346:;
    rax_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_178);
    if (reinterpret_cast<std::uint8_t*>(rax_ptr)[1] != 1) {
        goto L_0x67d23d8;
    }

    // 0x67d2357..0x67d2370: basic block 133
    L_0x67d2357:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }

    // 0x67d2370..0x67d2380: basic block 134
    L_0x67d2370:;
    rdx_ptr16 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(frameDataCopy) + 0x2D8);
    rdx_end16 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(frameDataCopy) + 0x2E0);
    if (rdx_ptr16 == rdx_end16) {
        goto L_0x67d238c;
    }

    // 0x67d2380..0x67d238c: basic block 135
    L_0x67d2380:;
    ++rdx_ptr16;
    frameDataCopy->field2d8 = reinterpret_cast<std::uintptr_t>(rdx_ptr16);
    goto L_0x67d2399;

    // 0x67d238c..0x67d2399: basic block 136
    L_0x67d238c:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(frameDataCopy) + 0x2D0));

    // 0x67d2399..0x67d23b2: basic block 137
    L_0x67d2399:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }

    // 0x67d23b2..0x67d23c3: basic block 138
    L_0x67d23b2:;
    r12d |= 0x4000000000000000;
    rbp_m50 = r12d;

    // 0x67d23c3..0x67d23d8: basic block 139
    L_0x67d23c3:;
    eax21 = frameDataCopy->field2d0;
    eax21 = ~eax21;
    eax21 += static_cast<std::uint32_t>(frameDataCopy->field2d8);
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_0) + 0x3C) = static_cast<std::int16_t>(eax21);
    r14b = 1;

    // 0x67d23d8..0x67d23ec: basic block 140
    L_0x67d23d8:;
    rdi_ptr = reinterpret_cast<sub_67d14e0_r9*>(rbp_188);
    rbx_ptr2 = reinterpret_cast<sub_67d14e0_r14*>(rbp_180);
    if (reinterpret_cast<std::uint8_t*>(rbx_ptr2)[2] != 1) {
        goto L_0x67d2425;
    }

    // 0x67d23ec..0x67d2405: basic block 141
    L_0x67d23ec:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }

    // 0x67d2405..0x67d2415: basic block 142
    L_0x67d2405:;
    rdx_ptr17 = reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(frameDataCopy) + 0x698);
    rdx_end17 = reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(frameDataCopy) + 0x6A0);
    if (rdx_ptr17 == rdx_end17) {
        goto L_0x67d2439;
    }

    // 0x67d2415..0x67d2425: basic block 143
    L_0x67d2415:;
    ax_val = *reinterpret_cast<std::uint16_t*>(rbx_ptr2);
    *rdx_ptr17 = ax_val;
    frameDataCopy->field698 = reinterpret_cast<std::uintptr_t>(rdx_ptr17) + 2;
    goto L_0x67d2449;

    // 0x67d2425..0x67d242b: basic block 144
    L_0x67d2425:;
    if (reinterpret_cast<std::uint8_t*>(rdi_ptr)[0x38] != 0) {
        goto L_0x67d2487;
    }

    // 0x67d242b..0x67d2434: basic block 145
    L_0x67d242b:;
    if (r14b != 0) {
        goto L_0x67d24bf;
    }
    goto L_0x67d2527;

    // 0x67d2439..0x67d2449: basic block 146
    L_0x67d2439:;
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(frameDataCopy) + 0x690), rbx_ptr2);

    // 0x67d2449..0x67d2462: basic block 147
    L_0x67d2449:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }

    // 0x67d2462..0x67d246d: basic block 148
    L_0x67d2462:;
    r12d |= 0x400000;
    rbp_m50 = r12d;

    // 0x67d246d..0x67d2487: basic block 149
    L_0x67d246d:;
    eax22 = static_cast<std::uint32_t>(frameDataCopy->field698);
    eax22 -= frameDataCopy->field690;
    eax22 >>= 1;
    eax22--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_0) - 0x14) = static_cast<std::int16_t>(eax22);
    if (reinterpret_cast<std::uint8_t*>(rdi_ptr)[0x38] != 1) {
        goto L_0x67d24bf;
    }

    // 0x67d2487..0x67d24bf: basic block 150
    L_0x67d2487:;
    sub_67693f0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(frameDataCopy) + 0x108), rdi_ptr);
    r15_val2 = 0;
    r15_val2 |= 0x20000;
    rbp_m48 = r15_val2;
    eax23 = frameDataCopy->field110;
    eax23 -= frameDataCopy->field108;
    eax23 >>= 3;
    eax23 = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax23) * 0x6DB7);
    eax23--;
    *reinterpret_cast<std::int16_t*>(reinterpret_cast<char*>(&rbp_0) + 0x62) = static_cast<std::int16_t>(eax23);

    // 0x67d24bf..0x67d24d8: basic block 151
    L_0x67d24bf:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        rbp_7f = native::callVtableThunk(global, 0x4A);
    }

    // 0x67d24d8..0x67d24e2: basic block 152
    L_0x67d24d8:;
    rax_val3 = frameDataCopy->field8;
    if (rax_val3 == frameDataCopy->field10) {
        goto L_0x67d24fe;
    }

    // 0x67d24e2..0x67d24f4: basic block 153
    L_0x67d24e2:;
    sub_eec6ec0(reinterpret_cast<void*>(rax_val3), &rbp_m50, 0xC8);
    frameDataCopy->field8 += 0xC8;
    goto L_0x67d250e;

    // 0x67d24fe..0x67d250e: basic block 154
    L_0x67d24fe:;
    sub_5aba6d0(frameDataCopy, reinterpret_cast<void*>(rax_val3), &rbp_m50);

    // 0x67d250e..0x67d2527: basic block 155
    L_0x67d250e:;
    {
        auto& global = native::gameData<void*>(0x1233E1B0);
        native::callVtableThunkVoid(global, rbp_7f);
    }

    // 0x67d2527..0x67d253a: basic block 156 (epilogue)
    L_0x67d2527:;
    return 0;

// Error-handling labels referenced via goto but not in main flow
    L_0x67d253b:;
    sub_9bc830(0);
    goto L_0x67d2527;

    L_0x67d254a:;
    sub_75b60();
    goto L_0x67d2527;

    L_0x67d2550:;
    sub_75b60();
    goto L_0x67d2527;

    L_0x67d2556:;
    sub_75b60();
    goto L_0x67d2527;

    L_0x67d2570:;
    sub_75740();
    goto L_0x67d2527;

    L_0x67d2576:;
    sub_75740();
    goto L_0x67d2527;
}

// Layout assertions matching observed disassembly offsets
static_assert(offsetof(sub_67d14e0_rcx, vtable) == 0x00, "vtable offset");
static_assert(offsetof(sub_67d14e0_r8, field88) == 0x88, "field88 offset");
static_assert(offsetof(sub_67d14e0_rax, field8) == 0x8, "rax field8 offset");

} // namespace native::helpers")