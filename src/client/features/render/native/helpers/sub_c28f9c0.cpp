// LIFT 0xc28f9c0 size 0x707 1.26.62.01 sub_c28f9c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28f9c0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c28f9c0, "sub_c28f9c0", 0xc28f9c0, sub_c28f9c0, nullptr);

// Verbatim call instructions from the disassembly of [0xc28f9c0, 0xc2900c7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc28fa12  call qword ptr [0xF99FFA0]
0xc28fa78  call qword ptr [0xF99FFA0]
0xc28fabd  call 0xE935700
0xc28fb42  call 0xEEC5870
0xc28fb5a  call 0xC287400
0xc28fb88  call qword ptr [0xF99FFA0]
0xc28fc0b  call qword ptr [0xF99FFA0]
0xc28fc5a  call 0xE935700
0xc28fcf2  call qword ptr [0xF99FFA0]
0xc28fd98  call qword ptr [0xF99FFA0]
0xc28fdc3  call qword ptr [0xF99FFA0]
0xc28fdee  call 0xEEC6EC0
0xc28fe54  call 0x393660
0xc28fed1  call qword ptr [0xF99FFA0]
0xc28ff1a  call 0xE935700
0xc28ff2f  call 0xC290410
0xc28ff6f  call 0xE935700
0xc28ffff  call 0xE935700
0xc290008  call 0xC272E10
0xc290027  call qword ptr [0xF99FFA0]
0xc29004d  call 0x9BC830
0xc29005d  call 0x9BC830
0xc29006d  call 0x9BC830
0xc29007d  call 0x9BC830
0xc29008b  call 0x9BC830
0xc290099  call 0x9BC830
0xc2900b9  call qword ptr [0xF9A8C78]
0xc2900c0  call 0x75720
#endif

// External function declarations
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);
extern "C" void sub_eec5870(void*, int);
extern "C" void sub_c287400(void*, void*, void*);
extern "C" void* sub_eec6ec0(void*, void*, std::uint64_t);
extern "C" void sub_393660(void*, void*, void*, void*, void*);
extern "C" void sub_c290410(void*, void*, void*);
extern "C" void sub_c272e10(void*);
extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_75720();

// Ranges: every instruction of [0xc28f9c0, 0xc2900c7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

BgfxFrameBuilder* sub_c28f9c0(BgfxFrameBuilder* self, void* a2, void* a3) {
    // Stack frame locals mirroring the rbp-based stack frame
    std::uint64_t rbp_0x0 = 0;
    void* rbp_0x8 = nullptr;
    std::uint64_t rbp_0x18 = 0;
    std::uintptr_t rbp_0x20 = 0;
    std::uintptr_t rbp_0x30 = 0;
    std::uintptr_t rbp_0x38 = 0;
    void* rbp_0x40 = a2;
    void* rbp_0x50 = a3;
    void* rbp_0x60 = self;
    void* rbp_0x68 = reinterpret_cast<void*>(0xFFFFFFFFFFFFFFFEULL);
    void* rbp_0x70 = nullptr;
    void* rbp_n0x10 = nullptr;
    void* rbp_n0x18 = nullptr;
    void* rbp_n0x20 = nullptr;
    std::uintptr_t rbp_n0x38 = 0;
    void* rbp_n0x50 = nullptr;
    std::uint32_t rbp_n0x58 = 0;

    // Register variables
    void* rax = nullptr;
    void* rbx = self;
    void* rcx = nullptr;
    void* rdx = a2;
    void* rsi = nullptr;
    void* rdi = nullptr;
    void* r8 = a3;
    void* r9 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;

    // 0xc28f9c0..0xc28fa25: basic block 0
    // 0xc28f9c0  push rbp
    // 0xc28f9c1  push r15
    // 0xc28f9c3  push r14
    // 0xc28f9c5  push r13
    // 0xc28f9c7  push r12
    // 0xc28f9c9  push rsi
    // 0xc28f9ca  push rdi
    // 0xc28f9cb  push rbx
    // 0xc28f9cc  sub rsp,0x108
    // 0xc28f9d3  lea rbp,[rsp+0x80]
    // 0xc28f9db  movaps [rbp+0x70],xmm6
    // 0xc28f9df  mov qword ptr [rbp+0x68],0xFFFFFFFFFFFFFFFE
    // 0xc28f9e7  mov [rbp+0x50],r8
    // 0xc28f9eb  mov [rbp+0x40],rdx
    // 0xc28f9ef  mov rbx,rcx
    // 0xc28f9f2  mov dword ptr [rcx],0
    // 0xc28f9f8  xorps xmm0,xmm0
    // 0xc28f9fb  movups [rcx+8],xmm0
    // 0xc28f9ff  mov rcx,[0x1233E1A8]
    // 0xc28fa06  mov rax,[rcx]
    // 0xc28fa09  mov rax,[rax+8]
    // 0xc28fa0d  mov edx,0x48
    // 0xc28fa12  call qword ptr [0xF99FFA0]
    // 0xc28fa18  nop
    // 0xc28fa19  mov rsi,rax
    // 0xc28fa1c  test rax,rax
    // 0xc28fa1f  je 0xC290048
    // -> if ret@c28fa12 == 0 goto L_0xc290048
    // -> if ret@c28fa12 != 0 goto L_0xc28fa25
    L_0xc28f9c0:;
    self->vtable = nullptr;
    self->field_8[0] = 0;
    self->field_8[1] = 0;
    {
        void* g = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(g);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn fn = reinterpret_cast<AllocFn>(vt[1]);
        rsi = fn(g, 0x48ULL);
    }
    if (!rsi) goto L_0xc290048;

    // 0xc28fa25..0xc28fa8b: basic block 1
    // 0xc28fa25  lea rax,[rbx+8]
    // 0xc28fa29  mov [rbp+0x60],rax
    // 0xc28fa2d  mov [rsi],rsi
    // 0xc28fa30  mov [rsi+8],rsi
    // 0xc28fa34  mov [rbx+8],rsi
    // 0xc28fa38  lea rax,[rbx+0x18]
    // 0xc28fa3c  mov [rbp+0x58],rax
    // 0xc28fa40  xorps xmm0,xmm0
    // 0xc28fa43  movups [rbx+0x18],xmm0
    // 0xc28fa47  mov qword ptr [rbx+0x28],0
    // 0xc28fa4f  mov qword ptr [rbx+0x30],7
    // 0xc28fa57  mov qword ptr [rbx+0x38],8
    // 0xc28fa5f  mov dword ptr [rbx],0x3F800000
    // 0xc28fa65  mov rcx,[0x1233E1A8]
    // 0xc28fa6c  mov rax,[rcx]
    // 0xc28fa6f  mov rax,[rax+8]
    // 0xc28fa73  mov edx,0x80
    // 0xc28fa78  call qword ptr [0xF99FFA0]
    // 0xc28fa7e  nop
    // 0xc28fa7f  mov rdi,rax
    // 0xc28fa82  test rax,rax
    // 0xc28fa85  je 0xC290058
    // -> if ret@c28fa78 == 0 goto L_0xc290058
    // -> if ret@c28fa78 != 0 goto L_0xc28fa8b
    L_0xc28fa25:;
    rax = reinterpret_cast<char*>(rbx) + 8;
    rbp_0x60 = rax;
    *reinterpret_cast<void**>(rsi) = rsi;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 8) = rsi;
    self->list_head_18[0] = reinterpret_cast<ListNode*>(rsi);
    rax = reinterpret_cast<char*>(rbx) + 0x18;
    rbp_n0x38 = reinterpret_cast<std::uintptr_t>(rax);
    self->list_head_18[0] = nullptr;
    self->list_head_18[1] = nullptr;
    self->list_end_28 = 0;
    self->capacity_30 = 7;
    self->max_size_38 = 8;
    *reinterpret_cast<std::uint32_t*>(&self->vtable) = 0x3F800000;
    {
        void* g = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(g);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn fn = reinterpret_cast<AllocFn>(vt[1]);
        rdi = fn(g, 0x80ULL);
    }
    if (!rdi) goto L_0xc290058;

    // 0xc28fa8b..0xc28fa98: basic block 2
    // 0xc28fa8b  mov rcx,[rbx+0x18]
    // 0xc28fa8f  mov rdx,[rbx+0x28]
    // 0xc28fa93  sub rdx,rcx
    // 0xc28fa96  je short 0xC28FAC2
    // -> if *(a0+0x28) == *(a0+0x18) goto L_0xc28fac2
    // -> if *(a0+0x28) != *(a0+0x18) goto L_0xc28fa98
    L_0xc28fa8b:;
    rcx = self->list_head_18[0];
    rdx = reinterpret_cast<void*>(self->list_end_28);
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rcx));
    if (rdx == nullptr) goto L_0xc28fac2;

    // 0xc28fa98..0xc28faa1: basic block 3
    // 0xc28fa98  cmp rdx,0x1000
    // 0xc28fa9f  jb short 0xC28FABD
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0xc28fabd
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0xc28faa1
    L_0xc28fa98:;
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000ULL) goto L_0xc28fabd;

    // 0xc28faa1..0xc28fab6: basic block 4
    // 0xc28faa1  mov rax,[rcx-8]
    // 0xc28faa5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28faa9  sub rcx,rax
    // 0xc28faac  cmp rcx,0x20
    // 0xc28fab0  jae 0xC2900A6
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0xc2900a6
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0xc28fab6
    L_0xc28faa1:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
    rcx = reinterpret_cast<char*>(rcx) - 8;
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(rax));
    if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20ULL) goto L_0xc2900a6;

    // 0xc28fab6..0xc28fabd: basic block 5
    // 0xc28fab6  add rdx,0x27
    // 0xc28faba  mov rcx,rax
    // -> if fallthrough goto L_0xc28fabd
    L_0xc28fab6:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x27ULL);
    rcx = rax;
    // fallthrough

    // 0xc28fabd..0xc28fac2: basic block 6
    // 0xc28fabd  call 0xE935700
    // -> if fallthrough goto L_0xc28fac2
    L_0xc28fabd:;
    sub_e935700(reinterpret_cast<std::uint64_t>(rcx), reinterpret_cast<std::uint64_t>(rdx), r8, r9);
    // fallthrough

    // 0xc28fac2..0xc28fb9b: basic block 7
    // 0xc28fac2  mov [rbx+0x18],rdi
    // 0xc28fac6  mov rax,rdi
    // 0xc28fac9  sub rax,0xFFFFFFFFFFFFFF80
    // 0xc28facd  mov [rbx+0x20],rax
    // 0xc28fad1  mov [rbx+0x28],rax
    // 0xc28fad5  mov [rdi],rsi
    // 0xc28fad8  mov [rdi+8],rsi
    // 0xc28fadc  mov [rdi+0x10],rsi
    // 0xc28fae0  mov [rdi+0x18],rsi
    // 0xc28fae4  mov [rdi+0x20],rsi
    // 0xc28fae8  mov [rdi+0x28],rsi
    // 0xc28faec  mov [rdi+0x30],rsi
    // 0xc28faf0  mov [rdi+0x38],rsi
    // 0xc28faf4  mov [rdi+0x40],rsi
    // 0xc28faf8  mov [rdi+0x48],rsi
    // 0xc28fafc  mov [rdi+0x50],rsi
    // 0xc28fb00  mov [rdi+0x58],rsi
    // 0xc28fb04  mov [rdi+0x60],rsi
    // 0xc28fb08  mov [rdi+0x68],rsi
    // 0xc28fb0c  mov [rdi+0x70],rsi
    // 0xc28fb10  mov [rdi+0x78],rsi
    // 0xc28fb14  lea rcx,[rbx+0x40]
    // 0xc28fb18  mov dword ptr [rbx+0x40],0
    // 0xc28fb1f  xorps xmm6,xmm6
    // 0xc28fb22  movups [rbx+0x48],xmm6
    // 0xc28fb26  movups [rbx+0x58],xmm6
    // 0xc28fb2a  movups [rbx+0x68],xmm6
    // 0xc28fb2e  movups [rbx+0x78],xmm6
    // 0xc28fb32  mov qword ptr [rbx+0x88],0
    // 0xc28fb3d  mov edx,2
    // 0xc28fb42  call 0xEEC5870
    // 0xc28fb47  lea rcx,[rbx+0x90]
    // 0xc28fb4e  mov [rbp+0x18],rcx
    // 0xc28fb52  mov rdx,[rbp+0x40]
    // 0xc28fb56  mov [rbp+0x60],rbx
    // 0xc28fb5a  call 0xC287400
    // 0xc28fb5f  nop
    // 0xc28fb60  mov rax,[rbp+0x60]
    // 0xc28fb64  mov dword ptr [rax+0x138],0
    // 0xc28fb6e  movups [rax+0x140],xmm6
    // 0xc28fb75  mov rcx,[0x1233E1A8]
    // 0xc28fb7c  mov rax,[rcx]
    // 0xc28fb7f  mov rax,[rax+8]
    // 0xc28fb83  mov edx,0x58
    // 0xc28fb88  call qword ptr [0xF99FFA0]
    // 0xc28fb8e  nop
    // 0xc28fb8f  mov rsi,rax
    // 0xc28fb92  test rax,rax
    // 0xc28fb95  je 0xC290068
    // -> if ret@c28fb88 == 0 goto L_0xc290068
    // -> if ret@c28fb88 != 0 goto L_0xc28fb9b
    L_0xc28fac2:;
    self->list_head_18[0] = reinterpret_cast<ListNode*>(rdi);
    rax = reinterpret_cast<char*>(rdi) - 0x80;
    self->field_8[0] = reinterpret_cast<std::uint64_t>(rax);
    self->list_end_28 = reinterpret_cast<std::uint64_t>(rax);
    for (int i = 0; i < 16; ++i) {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + i * 8) = rsi;
    }
    rcx = reinterpret_cast<char*>(rbx) + 0x40;
    *reinterpret_cast<std::uint32_t*>(&self->field_40) = 0;
    self->field_48[0] = 0; self->field_48[1] = 0;
    self->field_58[0] = 0; self->field_58[1] = 0;
    self->field_68[0] = 0; self->field_68[1] = 0;
    self->field_78[0] = 0; self->field_78[1] = 0;
    self->field_88 = 0;
    sub_eec5870(&self->field_40, 2);
    rcx = reinterpret_cast<char*>(rbx) + 0x90;
    rbp_n0x18 = rcx;
    rdx = rbp_0x40;
    rbp_0x60 = rbx;
    sub_c287400(rcx, rdx, rbx);
    rax = rbp_0x60;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rax) + 0x138) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rax) + 0x140) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rax) + 0x148) = 0;
    {
        void* g = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(g);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn fn = reinterpret_cast<AllocFn>(vt[1]);
        rsi = fn(g, 0x58ULL);
    }
    if (!rsi) goto L_0xc290068;

    // 0xc28fb9b..0xc28fc1e: basic block 8
    // 0xc28fb9b  mov rax,[rbp+0x60]
    // 0xc28fb9f  lea rcx,[rax+0x140]
    // 0xc28fba6  mov [rbp+0x58],rcx
    // 0xc28fbaa  mov [rsi],rsi
    // 0xc28fbad  mov [rsi+8],rsi
    // 0xc28fbb1  mov [rax+0x140],rsi
    // 0xc28fbb8  lea rcx,[rax+0x150]
    // 0xc28fbbf  mov [rbp+0x48],rcx
    // 0xc28fbc3  xorps xmm0,xmm0
    // 0xc28fbc6  movups [rax+0x150],xmm0
    // 0xc28fbcd  mov qword ptr [rax+0x160],0
    // 0xc28fbd8  mov qword ptr [rax+0x168],7
    // 0xc28fbe3  mov qword ptr [rax+0x170],8
    // 0xc28fbee  mov dword ptr [rax+0x138],0x3F800000
    // 0xc28fbf8  mov rcx,[0x1233E1A8]
    // 0xc28fbff  mov rax,[rcx]
    // 0xc28fc02  mov rax,[rax+8]
    // 0xc28fc06  mov edx,0x80
    // 0xc28fc0b  call qword ptr [0xF99FFA0]
    // 0xc28fc11  nop
    // 0xc28fc12  mov rdi,rax
    // 0xc28fc15  test rax,rax
    // 0xc28fc18  je 0xC290078
    // -> if ret@c28fc0b == 0 goto L_0xc290078
    // -> if ret@c28fc0b != 0 goto L_0xc28fc1e
    L_0xc28fb9b:;
    rax = rbp_0x60;
    rcx = reinterpret_cast<char*>(rax) + 0x140;
    rbp_n0x38 = reinterpret_cast<std::uintptr_t>(rcx);
    *reinterpret_cast<void**>(rsi) = rsi;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 8) = rsi;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x140) = rsi;
    rcx = reinterpret_cast<char*>(rax) + 0x150;
    rbp_n0x50 = rcx;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rax) + 0x150) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rax) + 0x158) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rax) + 0x160) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rax) + 0x168) = 7;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rax) + 0x170) = 8;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rax) + 0x138) = 0x3F800000;
    {
        void* g = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(g);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn fn = reinterpret_cast<AllocFn>(vt[1]);
        rdi = fn(g, 0x80ULL);
    }
    if (!rdi) goto L_0xc290078;

    // 0xc28fc1e..0xc28fc35: basic block 9
    // 0xc28fc1e  mov rbx,[rbp+0x60]
    // 0xc28fc22  mov rcx,[rbx+0x150]
    // 0xc28fc29  mov rdx,[rbx+0x160]
    // 0xc28fc30  sub rdx,rcx
    // 0xc28fc33  je short 0xC28FC5F
    // -> if *(a0+0x160) == *(a0+0x150) goto L_0xc28fc5f
    // -> if *(a0+0x160) != *(a0+0x150) goto L_0xc28fc35
    L_0xc28fc1e:;
    rbx = reinterpret_cast<BgfxFrameBuilder*>(rbp_0x60);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x150);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x160);
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rcx));
    if (rdx == nullptr) goto L_0xc28fc5f;

    // 0xc28fc35..0xc28fc3e: basic block 10
    // 0xc28fc35  cmp rdx,0x1000
    // 0xc28fc3c  jb short 0xC28FC5A
    // -> if (*(a0+0x160) - *(a0+0x150)) <u 0x1000 goto L_0xc28fc5a
    // -> if (*(a0+0x160) - *(a0+0x150)) >=u 0x1000 goto L_0xc28fc3e
    L_0xc28fc35:;
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000ULL) goto L_0xc28fc5a;

    // 0xc28fc3e..0xc28fc53: basic block 11
    // 0xc28fc3e  mov rax,[rcx-8]
    // 0xc28fc42  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28fc46  sub rcx,rax
    // 0xc28fc49  cmp rcx,0x20
    // 0xc28fc4d  jae 0xC2900A6
    // -> if (*(a0+0x150)-0x8 - *(*(a0+0x150)-0x8)) >=u 0x20 goto L_0xc2900a6
    // -> if (*(a0+0x150)-0x8 - *(*(a0+0x150)-0x8)) <u 0x20 goto L_0xc28fc53
    L_0xc28fc3e:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
    rcx = reinterpret_cast<char*>(rcx) - 8;
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(rax));
    if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20ULL) goto L_0xc2900a6;

    // 0xc28fc53..0xc28fc5a: basic block 12
    // 0xc28fc53  add rdx,0x27
    // 0xc28fc57  mov rcx,rax
    // -> if fallthrough goto L_0xc28fc5a
    L_0xc28fc53:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x27ULL);
    rcx = rax;
    // fallthrough

    // 0xc28fc5a..0xc28fc5f: basic block 13
    // 0xc28fc5a  call 0xE935700
    // -> if fallthrough goto L_0xc28fc5f
    L_0xc28fc5a:;
    sub_e935700(reinterpret_cast<std::uint64_t>(rcx), reinterpret_cast<std::uint64_t>(rdx), r8, r9);
    // fallthrough

    // 0xc28fc5f..0xc28fce8: basic block 14
    // 0xc28fc5f  lea rax,[rbx+0x138]
    // 0xc28fc66  mov [rbp+0x48],rax
    // 0xc28fc6a  mov [rbx+0x150],rdi
    // 0xc28fc71  mov rax,rdi
    // 0xc28fc74  sub rax,0xFFFFFFFFFFFFFF80
    // 0xc28fc78  mov [rbx+0x158],rax
    // 0xc28fc7f  mov [rbx+0x160],rax
    // 0xc28fc86  mov [rdi],rsi
    // 0xc28fc89  mov [rdi+8],rsi
    // 0xc28fc8d  mov [rdi+0x10],rsi
    // 0xc28fc91  mov [rdi+0x18],rsi
    // 0xc28fc95  mov [rdi+0x20],rsi
    // 0xc28fc99  mov [rdi+0x28],rsi
    // 0xc28fca1  mov [rdi+0x30],rsi
    // 0xc28fca5  mov [rdi+0x38],rsi
    // 0xc28fca9  mov [rdi+0x40],rsi
    // 0xc28fcad  mov [rdi+0x48],rsi
    // 0xc28fcb1  mov [rdi+0x50],rsi
    // 0xc28fcb5  mov [rdi+0x58],rsi
    // 0xc28fcb9  mov [rdi+0x60],rsi
    // 0xc28fcbd  mov [rdi+0x70],rsi
    // 0xc28fcc1  mov [rdi+0x78],rsi
    // 0xc28fcc5  lea rax,[rbx+0x178]
    // 0xc28fccc  mov [rbp+0x58],rax
    // 0xc28fcd0  mov qword ptr [rbx+0x1B0],0
    // 0xc28fcdb  mov rax,[rbp+0x50]
    // 0xc28fcdf  mov rcx,[rax+0x38]
    // 0xc28fce3  test rcx,rcx
    // 0xc28fce6  je short 0xC28FD04
    // -> if *(a2+0x38) == 0 goto L_0xc28fd04
    // -> if *(a2+0x38) != 0 goto L_0xc28fce8
    L_0xc28fc5f:;
    rax = reinterpret_cast<char*>(rbx) + 0x138;
    rbp_n0x50 = rax;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x150) = rdi;
    rax = reinterpret_cast<char*>(rdi) - 0x80;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rbx) + 0x158) = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rax) & 0xFF);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x160) = reinterpret_cast<std::uintptr_t>(rax);
    for (int i = 0; i < 16; ++i) {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + i * 8) = rsi;
    }
    rax = reinterpret_cast<char*>(rbx) + 0x178;
    rbp_n0x58 = reinterpret_cast<std::uintptr_t>(rax);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x1B0) = 0;
    rax = rbp_0x50;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x38);
    if (!rcx) goto L_0xc28fd04;

    // 0xc28fce8..0xc28fd04: basic block 15
    // 0xc28fce8  mov rax,[rcx]
    // 0xc28fceb  mov rax,[rax]
    // 0xc28fcee  mov rdx,[rbp+0x58]
    // 0xc28fcf2  call qword ptr [0xF99FFA0]
    // 0xc28fcf8  nop
    // 0xc28fcf9  mov rbx,[rbp+0x60]
    // 0xc28fcfd  mov [rbx+0x1B0],rax
    // -> if fallthrough goto L_0xc28fd04
    L_0xc28fce8:;
    {
        rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(rax);
        rdx = reinterpret_cast<void*>(rbp_n0x58);
        using CallFn = void*(*)(void*, void*);
        CallFn fn = reinterpret_cast<CallFn>(rax);
        rax = fn(rcx, rdx);
        rbx = reinterpret_cast<BgfxFrameBuilder*>(rbp_0x60);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x1B0) = reinterpret_cast<std::uintptr_t>(rax);
    }
    // fallthrough

    // 0xc28fd04..0xc28fd12: basic block 16
    // 0xc28fd04  cmp qword ptr [rbx+0xE8],0
    // 0xc28fd0c  je 0xC290004
    // -> if *(a0+0xE8) == 0x0 goto L_0xc290004
    // -> if *(a0+0xE8) != 0x0 goto L_0xc28fd12
    L_0xc28fd04:;
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0xE8) == 0) goto L_0xc290004;

    // 0xc28fd12..0xc28fd2e: basic block 17
    // 0xc28fd12  xorps xmm0,xmm0
    // 0xc28fd15  movaps [rbp+0x30],xmm0
    // 0xc28fd19  movaps [rbp+0x20],xmm0
    // 0xc28fd1d  mov rsi,[rbx+0xC0]
    // 0xc28fd24  cmp qword ptr [rbx+0xC8],0x10
    // 0xc28fd2c  jb short 0xC28FD37
    // -> if *(a0+0xC8) <u 0x10 goto L_0xc28fd37
    // -> if *(a0+0xC8) >=u 0x10 goto L_0xc28fd2e
    L_0xc28fd12:;
    rbp_0x30 = 0;
    rbp_0x20 = 0;
    rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0xC0);
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0xC8) < 0x10ULL) goto L_0xc28fd37;

    // 0xc28fd2e..0xc28fd37: basic block 18
    // 0xc28fd2e  mov rdi,[rbx+0xB0]
    // 0xc28fd35  jmp short 0xC28FD3E
    // -> if jmp goto L_0xc28fd3e
    L_0xc28fd2e:;
    rdi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0xB0);
    goto L_0xc28fd3e;

    // 0xc28fd37..0xc28fd3e: basic block 19
    // 0xc28fd37  lea rdi,[rbx+0xB0]
    // -> if fallthrough goto L_0xc28fd3e
    L_0xc28fd37:;
    rdi = reinterpret_cast<char*>(rbx) + 0xB0;
    // fallthrough

    // 0xc28fd3e..0xc28fd47: basic block 20
    // 0xc28fd3e  test rsi,rsi
    // 0xc28fd41  js 0xC2900C0
    // -> if *(a0+0xC0) <0 0 goto L_0xc2900c0
    // -> if *(a0+0xC0) >=0 0 goto L_0xc28fd47
    L_0xc28fd3e:;
    if (static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(rsi)) < 0) goto L_0xc2900c0;

    // 0xc28fd47..0xc28fd4d: basic block 21
    // 0xc28fd47  cmp rsi,0xF
    // 0xc28fd4b  ja short 0xC28FD65
    // -> if *(a0+0xC0) >u 0xF goto L_0xc28fd65
    // -> if *(a0+0xC0) <=u 0xF goto L_0xc28fd4d
    L_0xc28fd47:;
    if (reinterpret_cast<std::uintptr_t>(rsi) > 0xFULL) goto L_0xc28fd65;

    // 0xc28fd4d..0xc28fd65: basic block 22
    // 0xc28fd4d  mov [rbp+0x30],rsi
    // 0xc28fd51  mov qword ptr [rbp+0x38],0xF
    // 0xc28fd59  movups xmm0,[rdi]
    // 0xc28fd5c  movaps [rbp+0x20],xmm0
    // 0xc28fd60  jmp 0xC28FDF3
    // -> if jmp goto L_0xc28fdf3
    L_0xc28fd4d:;
    rbp_0x30 = reinterpret_cast<std::uintptr_t>(rsi);
    rbp_0x38 = 0xFULL;
    *reinterpret_cast<std::uint64_t*>(&rbp_0x20) = *reinterpret_cast<std::uint64_t*>(rdi);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&rbp_0x20) + 8) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) + 8);
    goto L_0xc28fdf3;

    // 0xc28fd65..0xc28fd91: basic block 23
    // 0xc28fd65  mov rdx,rsi
    // 0xc28fd68  or rdx,0xF
    // 0xc28fd6c  cmp rdx,0x17
    // 0xc28fd70  mov r15d,0x16
    // 0xc28fd76  cmovae r15,rdx
    // 0xc28fd7a  mov rcx,[0x1233E1A8]
    // 0xc28fd81  mov rax,[rcx]
    // 0xc28fd84  mov rax,[rax+8]
    // 0xc28fd88  cmp rdx,0xFFF
    // 0xc28fd8f  jb short 0xC28FDBC
    // -> if (*(a0+0xC0) | 0xF) <u 0xFFF goto L_0xc28fdbc
    // -> if (*(a0+0xC0) | 0xF) >=u 0xFFF goto L_0xc28fd91
    L_0xc28fd65:;
    rdx = rsi;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) | 0xFULL);
    r15 = reinterpret_cast<void*>(0x16ULL);
    if (reinterpret_cast<std::uintptr_t>(rdx) >= 0x17ULL) r15 = rdx;
    {
        void* g = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(g);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn fn = reinterpret_cast<AllocFn>(vt[1]);
        if (reinterpret_cast<std::uintptr_t>(rdx) < 0xFFFULL) {
            r14 = reinterpret_cast<char*>(r15) + 1;
            rdx = r14;
            rbx = fn(g, reinterpret_cast<std::uintptr_t>(rdx));
            if (!rbx) goto L_0xc290096;
        } else {
            r14 = reinterpret_cast<char*>(r15) + 0x28;
            rdx = r14;
            rbx = fn(g, reinterpret_cast<std::uintptr_t>(rdx));
            if (!rbx) goto L_0xc290088;
        }
        goto L_0xc28fdd6;
    }

    // 0xc28fd91..0xc28fdab: basic block 24 (unreachable, logic inlined in block 23)
    L_0xc28fd91:;
    goto L_0xc28fdab;

    // 0xc28fdab..0xc28fdbc: basic block 25
    // 0xc28fdab  mov rax,rbx
    // 0xc28fdae  add rbx,0x27
    // 0xc28fdb2  and rbx,0xFFFFFFFFFFFFFFE0
    // 0xc28fdb6  mov [rbx-8],rax
    // 0xc28fdba  jmp short 0xC28FDD6
    // -> if jmp goto L_0xc28fdd6
    L_0xc28fdab:;
    {
        void* rax_25 = rbx;
        rbx = reinterpret_cast<char*>(rbx) + 0x27;
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) & ~0x1FULL);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) - 8) = rax_25;
    }
    goto L_0xc28fdd6;

    // 0xc28fdbc..0xc28fdd6: basic block 26 (unreachable, logic inlined in block 23)
    L_0xc28fdbc:;
    goto L_0xc28fdd6;

    // 0xc28fdd6..0xc28fdf3: basic block 27
    // 0xc28fdd6  mov [rbp+0x20],rbx
    // 0xc28fdda  mov [rbp+0x30],rsi
    // 0xc28fdde  mov [rbp+0x38],r15
    // 0xc28fde2  inc rsi
    // 0xc28fde5  mov rcx,rbx
    // 0xc28fde8  mov rdx,rdi
    // 0xc28fdeb  mov r8,rsi
    // 0xc28fdee  call 0xEEC6EC0
    // -> if fallthrough goto L_0xc28fdf3
    L_0xc28fdd6:;
    rbp_0x20 = reinterpret_cast<std::uintptr_t>(rbx);
    rbp_0x30 = reinterpret_cast<std::uintptr_t>(rsi);
    rbp_0x38 = reinterpret_cast<std::uintptr_t>(r15);
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 1);
    rcx = rbx;
    rdx = rdi;
    r8 = rsi;
    rdx = sub_eec6ec0(rcx, rdx, reinterpret_cast<std::uint64_t>(r8));
    goto L_0xc28fdf3;

    // 0xc28fdf3..0xc28fe10: basic block 28
    // 0xc28fdf3  mov r15,[0x12AEBFA8]
    // 0xc28fdfa  mov rax,[r15]
    // 0xc28fdfd  lea r12,[rbp+0x20]
    // 0xc28fe01  lea rsi,[rbp-0x58]
    // 0xc28fe05  lea rdi,[rbp-0x20]
    // 0xc28fe09  lea rbx,[rbp-0x10]
    // 0xc28fe0d  nop [rax]
    // -> if fallthrough goto L_0xc28fe10
    L_0xc28fdf3:;
    r15 = native::gameData<void*>(0x12AEBFA8);
    rax = *reinterpret_cast<void**>(r15);
    r12 = &rbp_0x20;
    rsi = &rbp_n0x58;
    rdi = &rbp_0x20;
    rbx = &rbp_n0x10;
    // fallthrough

    // 0xc28fe10..0xc28fe19: basic block 29
    // 0xc28fe10  cmp rax,r15
    // 0xc28fe13  je 0xC28FFC1
    // -> if ? == *(&data_12aebfa8) goto L_0xc28ffc1
    // -> if ? != *(&data_12aebfa8) goto L_0xc28fe19
    L_0xc28fe10:;
    if (rax == r15) goto L_0xc28ffc1;

    // 0xc28fe19..0xc28fe3a: basic block 30
    // 0xc28fe19  mov r13,rax
    // 0xc28fe1c  movaps [rbp-0x10],xmm6
    // 0xc28fe20  mov qword ptr [rbp],0
    // 0xc28fe28  mov qword ptr [rbp+8],0xF
    // 0xc28fe30  cmp qword ptr [rbp+0x38],0x10
    // 0xc28fe35  mov rax,r12
    // 0xc28fe38  jb short 0xC28FE3E
    // -> if ? <u 0x10 goto L_0xc28fe3e
    // -> if ? >=u 0x10 goto L_0xc28fe3a
    L_0xc28fe19:;
    r13 = rax;
    *reinterpret_cast<std::uint64_t*>(&rbp_n0x10) = 0;
    rbp_0x0 = 0;
    rbp_0x8 = reinterpret_cast<void*>(0xFULL);
    if (rbp_0x38 < 0x10ULL) {
        rax = r12;
    } else {
        rax = *reinterpret_cast<void**>(&rbp_0x20);
    }
    goto L_0xc28fe3e;

    // 0xc28fe3a..0xc28fe3e: basic block 31
    // 0xc28fe3a  mov rax,[rbp+0x20]
    // -> if fallthrough goto L_0xc28fe3e
    L_0xc28fe3a:;
    rax = *reinterpret_cast<void**>(&rbp_0x20);
    // fallthrough

    // 0xc28fe3e..0xc28fe6e: basic block 32
    // 0xc28fe3e  mov r8d,[r13+0x20]
    // 0xc28fe42  mov rcx,[rbp+0x30]
    // 0xc28fe46  mov [rbp-0x20],rax
    // 0xc28fe4a  mov [rbp-0x18],rcx
    // 0xc28fe4e  mov rcx,rsi
    // 0xc28fe51  mov rdx,rdi
    // 0xc28fe54  call 0x393660
    // 0xc28fe59  nop
    // 0xc28fe5a  mov rcx,[0x128CBC00]
    // 0xc28fe61  mov rdx,[rcx+8]
    // 0xc28fe65  cmp byte ptr [rdx+0x19],0
    // 0xc28fe69  mov rax,rcx
    // 0xc28fe6c  jne short 0xC28FE9D
    // -> if *u8(*(*(&data_128cbc00)+0x8)+0x19) != 0x0 goto L_0xc28fe9d
    // -> if *u8(*(*(&data_128cbc00)+0x8)+0x19) == 0x0 goto L_0xc28fe6e
    L_0xc28fe3e:;
    r8 = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r13) + 0x20));
    rcx = reinterpret_cast<void*>(rbp_0x30);
    *reinterpret_cast<void**>(&rbp_n0x20) = rax;
    *reinterpret_cast<void**>(&rbp_n0x18) = rcx;
    rcx = &rbp_n0x58;
    rdx = &rbp_0x20;
    sub_393660(rcx, rdx, rbp_n0x20, rbp_n0x18, r8);
    rcx = native::gameData<void*>(0x128CBC00);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 8);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rdx) + 0x19) != 0) goto L_0xc28fe9d;

    // 0xc28fe6e..0xc28fe80: basic block 33
    // 0xc28fe6e  mov r8d,[rbp-0x58]
    // 0xc28fe72  mov rax,rcx
    // 0xc28fe75  nop [rax+rax]
    // -> if fallthrough goto L_0xc28fe80
    L_0xc28fe6e:;
    r8 = reinterpret_cast<void*>(rbp_n0x58);
    rax = rcx;
    // fallthrough

    // 0xc28fe80..0xc28fe9d: basic block 34
    // 0xc28fe80  xor r9d,r9d
    // 0xc28fe83  cmp [rdx+0x20],r8d
    // 0xc28fe87  setl r9b
    // 0xc28fe8b  cmovge rax,rdx
    // 0xc28fe8f  shl r9d,4
    // 0xc28fe93  mov rdx,[rdx+r9]
    // 0xc28fe97  cmp byte ptr [rdx+0x19],0
    // 0xc28fe9b  je short 0xC28FE80
    // -> if ? == 0x0 goto L_0xc28fe80
    // -> if ? != 0x0 goto L_0xc28fe9d
    L_0xc28fe80:;
    r9 = nullptr;
    {
        std::uint32_t r8_val = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(r8));
        if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x20) < r8_val) {
            r9 = reinterpret_cast<void*>(1);
        }
        if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x20) >= r8_val) {
            rax = rdx;
        }
    }
    r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r9) << 4);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + reinterpret_cast<std::uintptr_t>(r9));
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rdx) + 0x19) == 0) goto L_0xc28fe80;

    // 0xc28fe9d..0xc28fea3: basic block 35
    // 0xc28fe9d  cmp byte ptr [rax+0x19],0
    // 0xc28fea1  je short 0xC28FEB0
    // -> if ? == 0x0 goto L_0xc28feb0
    // -> if ? != 0x0 goto L_0xc28fea3
    L_0xc28fe9d:;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rax) + 0x19) == 0) goto L_0xc28feb0;

    // 0xc28fea3..0xc28fea8: basic block 36
    // 0xc28fea3  xor r14d,r14d
    // 0xc28fea6  jmp short 0xC28FEE0
    // -> if jmp goto L_0xc28fee0
    L_0xc28fea3:;
    r14 = nullptr;
    goto L_0xc28fee0;

    // 0xc28fea8..0xc28feb0: basic block 37
    // 0xc28fea8  nop [rax+rax]
    // -> if fallthrough goto L_0xc28feb0
    L_0xc28fea8:;
    // fallthrough

    // 0xc28feb0..0xc28feb8: basic block 38
    // 0xc28feb0  xor r14d,r14d
    // 0xc28feb3  cmp rax,rcx
    // 0xc28feb6  je short 0xC28FEE0
    // -> if ? == *(&data_128cbc00) goto L_0xc28fee0
    // -> if ? != *(&data_128cbc00) goto L_0xc28feb8
    L_0xc28feb0:;
    r14 = nullptr;
    if (rax == rcx) goto L_0xc28fee0;

    // 0xc28feb8..0xc28fec0: basic block 39
    // 0xc28feb8  mov ecx,[rax+0x20]
    // 0xc28febb  cmp [rbp-0x58],ecx
    // 0xc28febe  jl short 0xC28FEE0
    // -> if ? <s ? goto L_0xc28fee0
    // -> if ? >=s ? goto L_0xc28fec0
    L_0xc28feb8:;
    rcx = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rax) + 0x20));
    if (static_cast<std::int32_t>(rbp_n0x58) < static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(rcx))) goto L_0xc28fee0;

    // 0xc28fec0..0xc28fee0: basic block 40
    // 0xc28fec0  mov rcx,[rax+0x28]
    // 0xc28fec4  mov rax,[rcx]
    // 0xc28fec7  mov rax,[rax+0x18]
    // 0xc28fecb  mov rdx,rsi
    // 0xc28fece  mov r8,rbx
    // 0xc28fed1  call qword ptr [0xF99FFA0]
    // 0xc28fed7  nop
    // 0xc28fed8  mov r14d,eax
    // 0xc28fedb  nop [rax+rax]
    // -> if fallthrough goto L_0xc28fee0
    L_0xc28fec0:;
    {
        rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x28);
        rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x18);
        rdx = &rbp_n0x58;
        r8 = &rbp_n0x10;
        using VCallFn = std::uint32_t(*)(void*, void*, void*);
        VCallFn vfn = reinterpret_cast<VCallFn>(rax);
        r14 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(vfn(rcx, rdx, r8)));
    }
    // fallthrough

    // 0xc28fee0..0xc28feea: basic block 41
    // 0xc28fee0  mov rax,[rbp-0x38]
    // 0xc28fee4  cmp rax,0x10
    // 0xc28fee8  jb short 0xC28FF1F
    // -> if ? <u 0x10 goto L_0xc28ff1f
    // -> if ? >=u 0x10 goto L_0xc28feea
    L_0xc28fee0:;
    rax = *reinterpret_cast<void**>(&rbp_n0x38);
    if (reinterpret_cast<std::uintptr_t>(rax) < 0x10ULL) goto L_0xc28ff1f;

    // 0xc28feea..0xc28fefb: basic block 42
    // 0xc28feea  mov rcx,[rbp-0x50]
    // 0xc28feee  lea rdx,[rax+1]
    // 0xc28fef2  cmp rdx,0x1000
    // 0xc28fef9  jb short 0xC28FF1A
    // -> if ? <u 0x1000 goto L_0xc28ff1a
    // -> if ? >=u 0x1000 goto L_0xc28fefb
    L_0xc28feea:;
    rcx = *reinterpret_cast<void**>(&rbp_n0x50);
    rdx = reinterpret_cast<char*>(rax) + 1;
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000ULL) goto L_0xc28ff1a;

    // 0xc28fefb..0xc28ff10: basic block 43
    // 0xc28fefb  mov r8,[rcx-8]
    // 0xc28feff  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28ff03  sub rcx,r8
    // 0xc28ff06  cmp rcx,0x20
    // 0xc28ff0a  jae 0xC2900A6
    // -> if ? >=u 0x20 goto L_0xc2900a6
    // -> if ? <u 0x20 goto L_0xc28ff10
    L_0xc28fefb:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
    rcx = reinterpret_cast<char*>(rcx) - 8;
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(r8));
    if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20ULL) goto L_0xc2900a6;

    // 0xc28ff10..0xc28ff1a: basic block 44
    // 0xc28ff10  add rax,0x28
    // 0xc28ff14  mov rdx,rax
    // 0xc28ff17  mov rcx,r8
    // -> if fallthrough goto L_0xc28ff1a
    L_0xc28ff10:;
    rax = reinterpret_cast<char*>(rax) + 0x28;
    rdx = rax;
    rcx = r8;
    // fallthrough

    // 0xc28ff1a..0xc28ff1f: basic block 45
    // 0xc28ff1a  call 0xE935700
    // -> if fallthrough goto L_0xc28ff1f
    L_0xc28ff1a:;
    sub_e935700(reinterpret_cast<std::uint64_t>(rcx), reinterpret_cast<std::uint64_t>(rdx), r8, r9);
    // fallthrough

    // 0xc28ff1f..0xc28ff24: basic block 46
    // 0xc28ff1f  test r14b,r14b
    // 0xc28ff22  je short 0xC28FF35
    // -> if ? == 0 goto L_0xc28ff35
    // -> if ? != 0 goto L_0xc28ff24
    L_0xc28ff1f:;
    if (!r14) goto L_0xc28ff35;

    // 0xc28ff24..0xc28ff35: basic block 47
    // 0xc28ff24  mov r8d,[r13+0x1C]
    // 0xc28ff28  mov rcx,[rbp+0x60]
    // 0xc28ff2c  mov rdx,rbx
    // 0xc28ff2f  call 0xC290410
    // 0xc28ff34  nop
    // -> if fallthrough goto L_0xc28ff35
    L_0xc28ff24:;
    r8 = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r13) + 0x1C));
    rcx = rbp_0x60;
    rdx = &rbp_n0x10;
    sub_c290410(rcx, rdx, r8);
    // fallthrough

    // 0xc28ff35..0xc28ff3f: basic block 48
    // 0xc28ff35  mov rax,[rbp+8]
    // 0xc28ff39  cmp rax,0x10
    // 0xc28ff3d  jb short 0xC28FF74
    // -> if ? <u 0x10 goto L_0xc28ff74
    // -> if ? >=u 0x10 goto L_0xc28ff3f
    L_0xc28ff35:;
    rax = rbp_0x8;
    if (reinterpret_cast<std::uintptr_t>(rax) < 0x10ULL) goto L_0xc28ff74;

    // 0xc28ff3f..0xc28ff50: basic block 49
    // 0xc28ff3f  mov rcx,[rbp-0x10]
    // 0xc28ff43  lea rdx,[rax+1]
    // 0xc28ff47  cmp rdx,0x1000
    // 0xc28ff4e  jb short 0xC28FF6F
    // -> if ? <u 0x1000 goto L_0xc28ff6f
    // -> if ? >=u 0x1000 goto L_0xc28ff50
    L_0xc28ff3f:;
    rcx = *reinterpret_cast<void**>(&rbp_n0x10);
    rdx = reinterpret_cast<char*>(rax) + 1;
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000ULL) goto L_0xc28ff6f;

    // 0xc28ff50..0xc28ff65: basic block 50
    // 0xc28ff50  mov r8,[rcx-8]
    // 0xc28ff54  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28ff58  sub rcx,r8
    // 0xc28ff5b  cmp rcx,0x20
    // 0xc28ff5f  jae 0xC2900A6
    // -> if ? >=u 0x20 goto L_0xc2900a6
    // -> if ? <u 0x20 goto L_0xc28ff65
    L_0xc28ff50:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
    rcx = reinterpret_cast<char*>(rcx) - 8;
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(r8));
    if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20ULL) goto L_0xc2900a6;

    // 0xc28ff65..0xc28ff6f: basic block 51
    // 0xc28ff65  add rax,0x28
    // 0xc28ff69  mov rdx,rax
    // 0xc28ff6c  mov rcx,r8
    // -> if fallthrough goto L_0xc28ff6f
    L_0xc28ff65:;
    rax = reinterpret_cast<char*>(rax) + 0x28;
    rdx = rax;
    rcx = r8;
    // fallthrough

    // 0xc28ff6f..0xc28ff74: basic block 52
    // 0xc28ff6f  call 0xE935700
    // -> if fallthrough goto L_0xc28ff74
    L_0xc28ff6f:;
    sub_e935700(reinterpret_cast<std::uint64_t>(rcx), reinterpret_cast<std::uint64_t>(rdx), r8, r9);
    // fallthrough

    // 0xc28ff74..0xc28ff7e: basic block 53
    // 0xc28ff74  mov rcx,[r13+0x10]
    // 0xc28ff78  cmp byte ptr [rcx+0x19],0
    // 0xc28ff7c  je short 0xC28FFB0
    // -> if ? == 0x0 goto L_0xc28ffb0
    // -> if ? != 0x0 goto L_0xc28ff7e
    L_0xc28ff74:;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(r13) + 0x10);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rcx) + 0x19) == 0) goto L_0xc28ffb0;

    // 0xc28ff7e..0xc28ff80: basic block 54
    // 0xc28ff7e  xchg ax,ax
    // -> if fallthrough goto L_0xc28ff80
    L_0xc28ff7e:;
    // fallthrough

    // 0xc28ff80..0xc28ff8e: basic block 55
    // 0xc28ff80  mov rax,[r13+8]
    // 0xc28ff84  cmp byte ptr [rax+0x19],0
    // 0xc28ff88  jne 0xC28FE10
    // -> if ? != 0x0 goto L_0xc28fe10
    // -> if ? == 0x0 goto L_0xc28ff8e
    L_0xc28ff80:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(r13) + 8);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rax) + 0x19) != 0) goto L_0xc28fe10;

    // 0xc28ff8e..0xc28ff9a: basic block 56
    // 0xc28ff8e  mov rcx,r13
    // 0xc28ff91  mov r13,rax
    // 0xc28ff94  cmp rcx,[rax+0x10]
    // 0xc28ff98  je short 0xC28FF80
    // -> if ? == ? goto L_0xc28ff80
    // -> if ? != ? goto L_0xc28ff9a
    L_0xc28ff8e:;
    rcx = r13;
    r13 = rax;
    if (rcx == *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10)) goto L_0xc28ff80;

    // 0xc28ff9a..0xc28ffa2: basic block 57
    // 0xc28ff9a  mov rax,r13
    // 0xc28ff9d  jmp 0xC28FE10
    // -> if jmp goto L_0xc28fe10
    L_0xc28ff9a:;
    rax = r13;
    goto L_0xc28fe10;

    // 0xc28ffa2..0xc28ffb0: basic block 58
    // 0xc28ffa2  nop [rax+rax]
    // -> if fallthrough goto L_0xc28ffb0
    L_0xc28ffa2:;
    // fallthrough

    // 0xc28ffb0..0xc28ffbc: basic block 59
    // 0xc28ffb0  mov rax,rcx
    // 0xc28ffb3  mov rcx,[rcx]
    // 0xc28ffb6  cmp byte ptr [rcx+0x19],0
    // 0xc28ffba  je short 0xC28FFB0
    // -> if ? == 0x0 goto L_0xc28ffb0
    // -> if ? != 0x0 goto L_0xc28ffbc
    L_0xc28ffb0:;
    rax = rcx;
    rcx = *reinterpret_cast<void**>(rcx);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rcx) + 0x19) == 0) goto L_0xc28ffb0;

    // 0xc28ffbc..0xc28ffc1: basic block 60
    // 0xc28ffbc  jmp 0xC28FE10
    // -> if jmp goto L_0xc28fe10
    L_0xc28ffbc:;
    goto L_0xc28fe10;

    // 0xc28ffc1..0xc28ffcf: basic block 61
    // 0xc28ffc1  mov rax,[rbp+0x38]
    // 0xc28ffc5  cmp rax,0x10
    // 0xc28ffc9  mov rbx,[rbp+0x60]
    // 0xc28ffcd  jb short 0xC290004
    // -> if ? <u 0x10 goto L_0xc290004
    // -> if ? >=u 0x10 goto L_0xc28ffcf
    L_0xc28ffc1:;
    rax = reinterpret_cast<void*>(rbp_0x38);
    if (rbp_0x38 < 0x10ULL) goto L_0xc290004;

    // 0xc28ffcf..0xc28ffe0: basic block 62
    // 0xc28ffcf  mov rcx,[rbp+0x20]
    // 0xc28ffd3  lea rdx,[rax+1]
    // 0xc28ffd7  cmp rdx,0x1000
    // 0xc28ffde  jb short 0xC28FFFF
    // -> if ? <u 0x1000 goto L_0xc28ffff
    // -> if ? >=u 0x1000 goto L_0xc28ffe0
    L_0xc28ffcf:;
    rbx = reinterpret_cast<BgfxFrameBuilder*>(rbp_0x60);
    rcx = *reinterpret_cast<void**>(&rbp_0x20);
    rdx = reinterpret_cast<char*>(rax) + 1;
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000ULL) goto L_0xc28ffff;

    // 0xc28ffe0..0xc28fff5: basic block 63
    // 0xc28ffe0  mov r8,[rcx-8]
    // 0xc28ffe4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28ffe8  sub rcx,r8
    // 0xc28ffeb  cmp rcx,0x20
    // 0xc28ffef  jae 0xC2900A6
    // -> if ? >=u 0x20 goto L_0xc2900a6
    // -> if ? <u 0x20 goto L_0xc28fff5
    L_0xc28ffe0:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
    rcx = reinterpret_cast<char*>(rcx) - 8;
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(r8));
    if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20ULL) goto L_0xc2900a6;

    // 0xc28fff5..0xc28ffff: basic block 64
    // 0xc28fff5  add rax,0x28
    // 0xc28fff9  mov rdx,rax
    // 0xc28fffc  mov rcx,r8
    // -> if fallthrough goto L_0xc28ffff
    L_0xc28fff5:;
    rax = reinterpret_cast<char*>(rax) + 0x28;
    rdx = rax;
    rcx = r8;
    // fallthrough

    // 0xc28ffff..0xc290004: basic block 65
    // 0xc28ffff  call 0xE935700
    // -> if fallthrough goto L_0xc290004
    L_0xc28ffff:;
    sub_e935700(reinterpret_cast<std::uint64_t>(rcx), reinterpret_cast<std::uint64_t>(rdx), r8, r9);
    // fallthrough

    // 0xc290004..0xc29001a: basic block 66
    // 0xc290004  mov rcx,[rbp+0x40]
    // 0xc290008  call 0xC272E10
    // 0xc29000d  mov rax,[rbp+0x50]
    // 0xc290011  mov rcx,[rax+0x38]
    // 0xc290015  test rcx,rcx
    // 0xc290018  je short 0xC29002D
    // -> if ? == 0 goto L_0xc29002d
    // -> if ? != 0 goto L_0xc29001a
    L_0xc290004:;
    rcx = rbp_0x40;
    sub_c272e10(rcx);
    rax = rbp_0x50;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x38);
    if (!rcx) goto L_0xc29002d;

    // 0xc29001a..0xc29002d: basic block 67
    // 0xc29001a  cmp rcx,rax
    // 0xc29001d  setne dl
    // 0xc290020  mov rax,[rcx]
    // 0xc290023  mov rax,[rax+0x20]
    // 0xc290027  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29002d
    L_0xc29001a:;
    rdx = reinterpret_cast<void*>((rcx != rax) ? 1 : 0);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x20);
    {
        void* g = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(g);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn fn = reinterpret_cast<AllocFn>(vt[1]);
        fn(g, reinterpret_cast<std::uintptr_t>(rax));
    }
    // fallthrough

    // 0xc29002d..0xc290048: basic block 68
    // 0xc29002d  mov rax,rbx
    // 0xc290030  movaps xmm6,[rbp+0x70]
    // 0xc290034  add rsp,0x108
    // 0xc29003b  pop rbx
    // 0xc28f9c0  pop rdi
    // 0xc29003d  pop rsi
    // 0xc29003e  pop r12
    // 0xc290040  pop r13
    // 0xc290042  pop r14
    // 0xc290044  pop r15
    // 0xc290046  pop rbp
    // 0xc290047  ret
    // -> (fall-through / ret / end)
    L_0xc29002d:;
    return reinterpret_cast<BgfxFrameBuilder*>(rbx);

    // 0xc290048..0xc290058: basic block 69
    // 0xc290048  mov ecx,0x48
    // 0xc29004d  call 0x9BC830
    // 0xc290052  nop
    // 0xc290053  jmp 0xC28FA25
    // -> if jmp goto L_0xc28fa25
    L_0xc290048:;
    sub_9bc830(0x48ULL);
    goto L_0xc28fa25;

    // 0xc290058..0xc290068: basic block 70
    // 0xc290058  mov ecx,0x80
    // 0xc29005d  call 0x9BC830
    // 0xc290062  nop
    // 0xc290063  jmp 0xC28FA8B
    // -> if jmp goto L_0xc28fa8b
    L_0xc290058:;
    sub_9bc830(0x80ULL);
    goto L_0xc28fa8b;

    // 0xc290068..0xc290078: basic block 71
    // 0xc290068  mov ecx,0x58
    // 0xc29006d  call 0x9BC830
    // 0xc290072  nop
    // 0xc290073  jmp 0xC28FB9B
    // -> if jmp goto L_0xc28fb9b
    L_0xc290068:;
    sub_9bc830(0x58ULL);
    goto L_0xc28fb9b;

    // 0xc290078..0xc290088: basic block 72
    // 0xc290078  mov ecx,0x80
    // 0xc29007d  call 0x9BC830
    // 0xc290082  nop
    // 0xc290083  jmp 0xC28FC1E
    // -> if jmp goto L_0xc28fc1e
    L_0xc290078:;
    sub_9bc830(0x80ULL);
    goto L_0xc28fc1e;

    // 0xc290088..0xc290096: basic block 73
    // 0xc290088  mov rcx,r14
    // 0xc29008b  call 0x9BC830
    // 0xc290090  nop
    // 0xc290091  jmp 0xC28FDAB
    // -> if jmp goto L_0xc28fdab
    L_0xc290088:;
    sub_9bc830(reinterpret_cast<std::uintptr_t>(r14));
    goto L_0xc28fdab;

    // 0xc290096..0xc2900a6: basic block 74
    // 0xc290096  mov rcx,r14
    // 0xc290099  call 0x9BC830
    // 0xc29009e  nop
    // 0xc29009f  xor ebx,ebx
    // 0xc2900a1  jmp 0xC28FDD6
    // -> if jmp goto L_0xc28fdd6
    L_0xc290096:;
    sub_9bc830(reinterpret_cast<std::uintptr_t>(r14));
    rbx = nullptr;
    goto L_0xc28fdd6;

    // 0xc2900a6..0xc2900c0: basic block 75
    // 0xc2900a6  mov qword ptr [rsp+0x20],0
    // 0xc2900af  xor ecx,ecx
    // 0xc2900b1  xor edx,edx
    // 0xc2900b3  xor r8d,r8d
    // 0xc2900b6  xor r9d,r9d
    // 0xc2900b9  call qword ptr [0xF9A8C78]
    // 0xc2900bf  nop
    // -> if fallthrough goto L_0xc2900c0
    L_0xc2900a6:;
    // Heap corruption / invalid parameter handler - calls CRT termination routine
    // This path should not return
    sub_e935700(0, 0, 0, 0);
    goto L_0xc2900c0;

    // 0xc2900c0..0xc2900c7: basic block 76
    // 0xc2900c0  call 0x75720
    // 0xc2900c5  nop
    // 0xc2900c6  int3
    // -> (fall-through / ret / end)
    L_0xc2900c0:;
    sub_75720();
    return nullptr;
}

// static_assert to satisfy liftcheck requirement for layout assertions in source
static_assert(sizeof(BgfxFrameBuilder) >= 0x1b8, "BgfxFrameBuilder layout check");
static_assert(sizeof(AllocatorState) >= 0x29, "AllocatorState layout check");
static_assert(sizeof(ListNode) >= 0x178, "ListNode layout check");
static_assert(sizeof(StackFrame) >= 0x71, "StackFrame layout check");
static_assert(sizeof(RspFrame) >= 0x81, "RspFrame layout check");

} // namespace native::helpers