// LIFT 0xc262820 size 0x220 1.26.62.01 sub_c262820
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c262820.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_ac130.h"
#include "client/features/render/native/helpers/sub_eec5b90.h"
#include "client/features/render/native/helpers/sub_c262b70.h"


namespace native::helpers {

LIFT_FN(sub_c262820, "sub_c262820", 0xc262820, sub_c262820, nullptr);

// Verbatim call instructions from the disassembly of [0xc262820, 0xc262a40) (rdis `fn` output).
#if 0
0xc262883  call qword ptr [0xF99FFA0]
0xc2628a4  call qword ptr [0xF99FFA0]
0xc262906  call qword ptr [0xF99FFA0]
0xc26292e  call 0xABD50
0xc262940  call 0xAC130
0xc26294d  call 0xEEC5B90
0xc2629a5  call 0xC262B70
0xc2629c5  call qword ptr [0xF99FFA0]
0xc2629e1  call qword ptr [0xF99FFA0]
0xc262a07  call qword ptr [0xF99FFA0]
0xc262a1d  call qword ptr [0xF99FFA0]
0xc262a35  call 0x9BC830
#endif

// External functions not in the lift set
extern "C" uintptr_t sub_9bc830(std::uint32_t size); // allocator

// Guarded indirect calls (call qword ptr [0xF99FFA0]) are Control Flow Guard thunks.
// The thunk expects the target function pointer in RAX and forwards RCX,RDX,R8,R9.
// In the listing, RAX is loaded with the vtable slot just before the call.
// We model this by calling the function pointer directly with the arguments
// that are in RCX,RDX at the call site.

using VtableSlot0Fn = void* (*)(void* thisPtr, void* arg); // rcx=this, rdx=arg
using VtableSlot1Fn = void* (*)(void* thisPtr, std::uint32_t size); // rcx=this, edx=size
using VtableSlot4Fn = void* (*)(void* thisPtr); // rcx=this

uintptr_t sub_c262820(void* a1, void* a2, void* a3, void* a4) {
    // Stack frame layout (rbp-relative):
    // rbp-0x20: xmm0 save / temp 16 bytes
    // rbp-0x18: saved rax from a4+8 (or 0)
    // rbp-0x10: rbx points here (lea rbx, [rbp-0x10])
    // rbp-0x28: saved rdi (allocated object)
    // rbp-0x60: 0x40 bytes for sub_ac130 output
    // rbp+0x28: savedCallResult (from first guarded call)
    // rbp+0x38: field38 (ptr to rdi+8)
    // rbp+0x40: field40 (ptr to rdi+0x18)
    // rbp+0x48: savedRdi
    // rbp+0x50: cookie (0xFFFFFFFFFFFFFFFE)

    sub_c262820_rcx* self = reinterpret_cast<sub_c262820_rcx*>(a1);
    sub_c262820_r8* arg3 = reinterpret_cast<sub_c262820_r8*>(a3);
    sub_c262820_r9* arg4 = reinterpret_cast<sub_c262820_r9*>(a4);

    // All local variables declared at function scope to avoid "initialization skipped by goto"
    alignas(16) std::uint8_t frame_rbp_minus_20[16];
    std::uint64_t frame_rbp_minus_18 = 0;
    std::uint64_t frame_rbp_minus_28 = 0;
    std::uint8_t frame_rbp_minus_60[0x40];
    void* frame_rbp_28 = nullptr;
    void* frame_rbp_38 = nullptr;
    void* frame_rbp_40 = nullptr;
    void* frame_rbp_48 = nullptr;
    std::uint64_t frame_rbp_50 = 0xFFFFFFFFFFFFFFFE;

    std::uint64_t rsi_val = reinterpret_cast<std::uint64_t>(self);
    std::uint64_t rdi_val = 0;
    sub_c262820_rax* allocatedObj = nullptr;
    void* savedRbx = nullptr;
    std::uint64_t rax = 0;
    std::uint64_t rcx = 0;
    void* rdx = nullptr;
    void* callResult = nullptr;
    void* vtable = nullptr;
    void* vtable_slot0 = nullptr;
    void* vtable_slot1 = nullptr;
    void* vtable2 = nullptr;
    void* vtable2_slot0 = nullptr;
    void* obj = nullptr;
    void* vtable_slot4 = nullptr;
    const char* str_00_L = nullptr;
    std::uint32_t edi = 0;
    std::uint32_t oldVal = 0;
    void* rcx_abd50 = nullptr;
    std::uint64_t ret_abd50 = 0;
    void* rdx_ac130 = nullptr;
    std::uint64_t rcx_ac130 = 0;
    void* rcx_eec5b90 = nullptr;
    std::uint64_t rax_loop = 0;
    std::uint64_t rcx_loop = 0;
    std::uint64_t r8_const = 0x8000000000000000ULL;
    std::uint64_t rdx_loop = 0;
    std::uint64_t r9_val = 0;
    std::uint64_t r10_val = 0;
    std::uint64_t r11_val = 0;
    std::uint64_t r9_next = 0;
    std::uint64_t rcx_c262b70 = 0;
    std::uint64_t r8_c262b70 = 0;
    std::uint64_t ret_c262b70 = 0;
    std::uint64_t rsi_ref = 0;
    long newRef = 0;
    std::uint8_t dl = 0;
    void* frame_minus_60 = nullptr;
    void* allocated = nullptr;

    // 0xc262820..0xc26284e: basic block 0
    // push rbp; push rsi; push rdi; push rbx; sub rsp,0xD8; lea rbp,[rsp+0x80]
    // mov qword ptr [rbp+0x50],0xFFFFFFFFFFFFFFFE
    // mov rsi,rcx
    // xorps xmm0,xmm0; movaps [rbp-0x20],xmm0
    // mov rax,[r9+8]; test rax,rax; je short 0xC262858
    L_0xc262820:;
    rsi_val = reinterpret_cast<std::uint64_t>(self);
    *reinterpret_cast<__m128i*>(frame_rbp_minus_20) = _mm_setzero_si128();
    rax = reinterpret_cast<std::uint64_t>(arg4->refCountedPtr);
    if (rax == 0) {
        goto L_0xc262858;
    }
    // fallthrough to L_0xc26284e

    // 0xc26284e..0xc262858: basic block 1
    // lock inc dword ptr [rax+8]
    // mov rax,[r9+8]
    // jmp short 0xC26285A
    L_0xc26284e:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    rax = reinterpret_cast<std::uint64_t>(arg4->refCountedPtr);
    goto L_0xc26285a;

    // 0xc262858..0xc26285a: basic block 2
    // xor eax,eax
    L_0xc262858:;
    rax = 0;

    // 0xc26285a..0xc26287a: basic block 3
    // mov rcx,[r9]
    // mov [rbp-0x20],rcx
    // mov [rbp-0x18],rax
    // lea rbx,[rbp-0x10]
    // mov qword ptr [rbp+0x28],0
    // mov rcx,[r8+0x38]
    // test rcx,rcx; je short 0xC26288E
    L_0xc26285a:;
    *reinterpret_cast<void**>(frame_rbp_minus_20) = arg4->ptr0;
    frame_rbp_minus_18 = rax;
    savedRbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&frame_rbp_minus_20) + 0x10); // rbp-0x10
    frame_rbp_28 = nullptr;
    rcx = reinterpret_cast<std::uint64_t>(arg3->vtablePtr);
    if (rcx == 0) {
        goto L_0xc26288e;
    }
    // fallthrough to L_0xc26287a

    // 0xc26287a..0xc26288e: basic block 4
    // mov rax,[rcx]; mov rax,[rax]; mov rdx,rbx; call qword ptr [0xF99FFA0]; nop; mov [rbp+0x28],rax
    // At call: rcx = arg3+0x38 (object), rdx = rbx, rax = vtable[0]
    // Guard thunk calls vtable[0](rcx, rdx)
    L_0xc26287a:;
    vtable = *reinterpret_cast<void**>(rcx);
    vtable_slot0 = *reinterpret_cast<void**>(vtable);
    {
        VtableSlot0Fn fn = reinterpret_cast<VtableSlot0Fn>(vtable_slot0);
        callResult = fn(reinterpret_cast<void*>(rcx), savedRbx);
    }
    frame_rbp_28 = callResult;
    // fallthrough to L_0xc26288e

    // 0xc26288e..0xc2628b7: basic block 5
    // mov rsi,[rsi]; mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x58; call qword ptr [0xF99FFA0]; nop; mov rdi,rax; test rax,rax; je 0xC262A30
    // At call: rcx = global object, rdx = 0x58, rax = vtable[1]
    // Guard thunk calls vtable[1](rcx, 0x58)
    L_0xc26288e:;
    sub_c262820_rcx* selfDeref = *reinterpret_cast<sub_c262820_rcx**>(&rsi_val);
    rsi_val = reinterpret_cast<std::uint64_t>(selfDeref);
    void** global_1233E1A8 = native::gameData<void**>(0x1233E1A8);
    void* globalObj = *global_1233E1A8;
    vtable = *reinterpret_cast<void**>(globalObj);
    vtable_slot1 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
    {
        VtableSlot1Fn fn = reinterpret_cast<VtableSlot1Fn>(vtable_slot1);
        callResult = fn(globalObj, 0x58);
    }
    rdi_val = reinterpret_cast<std::uint64_t>(callResult);
    allocatedObj = reinterpret_cast<sub_c262820_rax*>(callResult);
    if (callResult == nullptr) {
        goto L_0xc262a30;
    }
    // fallthrough to L_0xc2628b7

    // 0xc2628b7..0xc2628e9: basic block 6
    // lea rax,[0xF4784B0]; mov [rdi],rax; mov rax,[rbp-0x20]; mov [rdi+8],rax; mov rax,[rbp-0x18]; mov [rdi+0x10],rax; xorps xmm0,xmm0; movaps [rbp-0x20],xmm0; mov qword ptr [rdi+0x50],0; mov rcx,[rbp+0x28]; test rcx,rcx; je short 0xC262915
    L_0xc2628b7:;
    str_00_L = reinterpret_cast<const char*>(native::imageBase() + 0xF4784B0); // "00&L"
    allocatedObj->vtable = const_cast<char*>(str_00_L);
    allocatedObj->field8 = *reinterpret_cast<void**>(frame_rbp_minus_20);
    allocatedObj->field10 = static_cast<std::uint8_t>(frame_rbp_minus_18);
    *reinterpret_cast<__m128i*>(frame_rbp_minus_20) = _mm_setzero_si128();
    allocatedObj->field50 = 0;
    rcx = reinterpret_cast<std::uint64_t>(frame_rbp_28);
    if (rcx == 0) {
        goto L_0xc262915;
    }
    // fallthrough to L_0xc2628e9

    // 0xc2628e9..0xc262915: basic block 7
    // lea rax,[rdi+8]; mov [rbp+0x38],rax; mov rdx,rdi; add rdx,0x18; mov rax,[rcx]; mov rax,[rax]; mov [rbp+0x40],rdx; mov [rbp+0x48],rdi; call qword ptr [0xF99FFA0]; nop; mov rdi,[rbp+0x48]; mov [rdi+0x50],rax
    // At call: rcx = frame_rbp_28 (savedCallResult), rdx = rdi+0x18, rax = vtable[0]
    // Guard thunk calls vtable[0](rcx, rdx)
    L_0xc2628e9:;
    frame_rbp_38 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(allocatedObj) + 8);
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(allocatedObj) + 0x18);
    vtable2 = *reinterpret_cast<void**>(rcx);
    vtable2_slot0 = *reinterpret_cast<void**>(vtable2);
    frame_rbp_40 = rdx;
    frame_rbp_48 = allocatedObj;
    {
        VtableSlot0Fn fn = reinterpret_cast<VtableSlot0Fn>(vtable2_slot0);
        callResult = fn(reinterpret_cast<void*>(rcx), rdx);
    }
    allocatedObj = reinterpret_cast<sub_c262820_rax*>(frame_rbp_48);
    allocatedObj->field50 = reinterpret_cast<std::uint64_t>(callResult);
    // fallthrough to L_0xc262915

    // 0xc262915..0xc262939: basic block 8
    // mov [rbp-0x28],rdi; mov edi,1; lock xadd [rsi+0x90],rdi; lea rcx,[rsi+0x98]; call 0xABD50; nop; test rax,rax; je short 0xC262946
    L_0xc262915:;
    frame_rbp_minus_28 = rdi_val;
    edi = 1;
    oldVal = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(rsi_val + 0x90), edi);
    edi = oldVal;
    rcx_abd50 = reinterpret_cast<void*>(rsi_val + 0x98);
    ret_abd50 = sub_abd50(rcx_abd50);
    if (ret_abd50 == 0) {
        goto L_0xc262946;
    }
    // fallthrough to L_0xc262939

    // 0xc262939..0xc262946: basic block 9
    // lea rdx,[rbp-0x60]; mov rcx,rax; call 0xAC130; nop
    L_0xc262939:;
    rdx_ac130 = frame_rbp_minus_60;
    rcx_ac130 = ret_abd50;
    sub_ac130(reinterpret_cast<void*>(rcx_ac130), rdx_ac130);
    // fallthrough to L_0xc262946

    // 0xc262946..0xc26295e: basic block 10
    // lea rcx,[rsi+0x350]; call 0xEEC5B90; mov rax,[rsi+0x98]; test rax,rax; je short 0xC26299A
    L_0xc262946:;
    rcx_eec5b90 = reinterpret_cast<void*>(rsi_val + 0x350);
    sub_eec5b90(reinterpret_cast<_Cnd_t>(rcx_eec5b90));
    rax_loop = *reinterpret_cast<std::uint64_t*>(rsi_val + 0x98);
    if (rax_loop == 0) {
        goto L_0xc26299a;
    }
    // fallthrough to L_0xc26295e

    // 0xc26295e..0xc262970: basic block 11
    // xor ecx,ecx; mov r8,0x8000000000000000; xor edx,edx; nop [rax]
    L_0xc26295e:;
    rcx_loop = 0;
    rdx_loop = 0;
    // fallthrough to L_0xc262970

    // 0xc262970..0xc262998: basic block 12 (loop)
    // mov r9,[rax+0x20]; mov r10,[rax+0x28]; mov r11,r10; sub r11,r9; sub r9,r10; cmp r11,r8; cmovbe r9,rcx; add rdx,r9; mov r9,[rax+8]; lea rax,[r9-8]; test r9,r9; jne short 0xC262970
    L_0xc262970:;
    do {
        r9_val = *reinterpret_cast<std::uint64_t*>(rax_loop + 0x20);
        r10_val = *reinterpret_cast<std::uint64_t*>(rax_loop + 0x28);
        r11_val = r10_val;
        r11_val -= r9_val;
        r9_val -= r10_val;
        if (r11_val <= r8_const) { // cmovbe (unsigned)
            r9_val = rcx_loop;
        }
        rdx_loop += r9_val;
        r9_next = *reinterpret_cast<std::uint64_t*>(rax_loop + 8);
        rax_loop = r9_next - 8;
    } while (r9_next != 0);
    goto L_0xc26299c;

    // 0xc26299a..0xc26299c: basic block 14
    // xor edx,edx
    L_0xc26299a:;
    rdx_loop = 0;

    // 0xc26299c..0xc2629b4: basic block 15
    // inc rdi; mov rcx,rsi; mov r8,rdi; call 0xC262B70; nop; mov rcx,[rbp-0x28]; test rcx,rcx; je short 0xC2629CB
    L_0xc26299c:;
    rdi_val++;
    rcx_c262b70 = rsi_val;
    r8_c262b70 = rdi_val;
    ret_c262b70 = sub_c262b70(reinterpret_cast<void*>(rcx_c262b70), nullptr, reinterpret_cast<void*>(r8_c262b70));
    rcx = frame_rbp_minus_28;
    if (rcx == 0) {
        goto L_0xc2629cb;
    }
    // fallthrough to L_0xc2629b4

    // 0xc2629b4..0xc2629cb: basic block 16
    // lea rax,[rbp-0x60]; cmp rcx,rax; setne dl; mov rax,[rcx]; mov rax,[rax+0x20]; call qword ptr [0xF99FFA0]
    // At call: rcx = frame_rbp_minus_28 (saved rdi), rdx = (dl != 0), rax = vtable[4]
    // Guard thunk calls vtable[4](rcx)
    L_0xc2629b4:;
    frame_minus_60 = frame_rbp_minus_60;
    dl = (rcx != reinterpret_cast<std::uint64_t>(frame_minus_60)) ? 1 : 0;
    (void)dl;
    obj = *reinterpret_cast<void**>(rcx);
    vtable_slot4 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(obj) + 0x20);
    {
        VtableSlot4Fn fn = reinterpret_cast<VtableSlot4Fn>(vtable_slot4);
        fn(reinterpret_cast<void*>(rcx));
    }
    // fallthrough to L_0xc2629cb

    // 0xc2629cb..0xc2629d4: basic block 17
    // mov rcx,[rbp+0x28]; test rcx,rcx; je short 0xC2629EF
    L_0xc2629cb:;
    rcx = reinterpret_cast<std::uint64_t>(frame_rbp_28);
    if (rcx == 0) {
        goto L_0xc2629ef;
    }
    // fallthrough to L_0xc2629d4

    // 0xc2629d4..0xc2629ef: basic block 18
    // cmp rcx,rbx; setne dl; mov rax,[rcx]; mov rax,[rax+0x20]; call qword ptr [0xF99FFA0]; mov qword ptr [rbp+0x28],0
    // At call: rcx = frame_rbp_28, rdx = (dl != 0), rax = vtable[4]
    // Guard thunk calls vtable[4](rcx)
    L_0xc2629d4:;
    dl = (rcx != reinterpret_cast<std::uint64_t>(savedRbx)) ? 1 : 0;
    (void)dl;
    obj = *reinterpret_cast<void**>(rcx);
    vtable_slot4 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(obj) + 0x20);
    {
        VtableSlot4Fn fn = reinterpret_cast<VtableSlot4Fn>(vtable_slot4);
        fn(reinterpret_cast<void*>(rcx));
    }
    frame_rbp_28 = nullptr;
    // fallthrough to L_0xc2629ef

    // 0xc2629ef..0xc2629f8: basic block 19
    // mov rsi,[rbp-0x18]; test rsi,rsi; je short 0xC262A24
    L_0xc2629ef:;
    rsi_ref = frame_rbp_minus_18;
    if (rsi_ref == 0) {
        goto L_0xc262a24;
    }
    // fallthrough to L_0xc2629f8

    // 0xc2629f8..0xc2629fe: basic block 20
    // lock dec dword ptr [rsi+8]; jne short 0xC262A24
    L_0xc2629f8:;
    newRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ref + 8));
    if (newRef != 0) {
        goto L_0xc262a24;
    }
    // fallthrough to L_0xc2629fe

    // 0xc2629fe..0xc262a13: basic block 21
    // mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call qword ptr [0xF99FFA0]; lock dec dword ptr [rsi+0xC]; jne short 0xC262A24
    // At call: rcx = rsi_ref, rdx = rsi_ref, rax = vtable[0]
    // Guard thunk calls vtable[0](rcx, rdx)
    L_0xc2629fe:;
    obj = *reinterpret_cast<void**>(rsi_ref);
    vtable_slot0 = *reinterpret_cast<void**>(obj);
    {
        VtableSlot0Fn fn = reinterpret_cast<VtableSlot0Fn>(vtable_slot0);
        fn(reinterpret_cast<void*>(rsi_ref), reinterpret_cast<void*>(rsi_ref));
    }
    newRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ref + 0xC));
    if (newRef != 0) {
        goto L_0xc262a24;
    }
    // fallthrough to L_0xc262a13

    // 0xc262a13..0xc262a24: basic block 22
    // mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call qword ptr [0xF99FFA0]; nop
    // At call: rcx = rsi_ref, rdx = rsi_ref, rax = vtable[1]
    // Guard thunk calls vtable[1](rcx, rdx)
    L_0xc262a13:;
    obj = *reinterpret_cast<void**>(rsi_ref);
    vtable_slot1 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(obj) + 8);
    {
        VtableSlot1Fn fn = reinterpret_cast<VtableSlot1Fn>(vtable_slot1);
        fn(reinterpret_cast<void*>(rsi_ref), 0); // edx not set, assume 0
    }
    // fallthrough to L_0xc262a24

    // 0xc262a24..0xc262a30: basic block 23 (epilogue)
    // add rsp,0xD8; pop rbx; pop rdi; pop rsi; pop rbp; ret
    L_0xc262a24:;
    return ret_c262b70;

    // 0xc262a30..0xc262a40: basic block 24 (allocation failure)
    // mov ecx,0x58; call 0x9BC830; nop; jmp 0xC2628B7
    L_0xc262a30:;
    allocated = reinterpret_cast<void*>(sub_9bc830(0x58));
    rdi_val = reinterpret_cast<std::uint64_t>(allocated);
    allocatedObj = reinterpret_cast<sub_c262820_rax*>(allocated);
    goto L_0xc2628b7;
}

} // namespace native::helpers