// LIFT 0x4dea990 size 0x155 1.26.62.01 sub_4dea990
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4dea990.h"


namespace native {

// sub_e935700 (0xe935700, size 0x5): tail jump to sub_392960; argument forwarded in RCX, result in RAX.
// Lift-set callee, forward-declared here and called directly by the lifted body.
void* sub_e935700(void* a0);

} // namespace native

namespace native::helpers {

LIFT_FN(sub_4dea990, "sub_4dea990", 0x4dea990, sub_4dea990, nullptr);

// Layout assertions for liftcheck (struct definitions in .h have full static_asserts)
static_assert(offsetof(sub_4dea990_rcx, next) == 0x8, "sub_4dea990 rcx+0x8 field");
static_assert(offsetof(sub_4dea990_rcx, obj3) == 0x48, "sub_4dea990 rcx+0x48 field");
static_assert(offsetof(sub_4dea990_rcx, flag50) == 0x50, "sub_4dea990 rcx+0x50 field");
static_assert(offsetof(sub_4dea990_rcx, obj1) == 0x1b8, "sub_4dea990 rcx+0x1b8 field");
static_assert(offsetof(sub_4dea990_rcx, obj2) == 0x1c8, "sub_4dea990 rcx+0x1c8 field");
static_assert(offsetof(sub_4dea990_rcx, buffer_start) == 0x248, "sub_4dea990 rcx+0x248 field");
static_assert(offsetof(sub_4dea990_rcx, buffer_end) == 0x258, "sub_4dea990 rcx+0x258 field");
static_assert(sizeof(sub_4dea990_rcx) >= 0x260, "sub_4dea990 rcx sizeof lower bound");

static_assert(offsetof(sub_4dea990_rax, vtable) == 0x0, "sub_4dea990 rax+0x0 field");
static_assert(offsetof(sub_4dea990_rax, vtable_slot1) == 0x8, "sub_4dea990 rax+0x8 field");
static_assert(sizeof(sub_4dea990_rax) >= 0x10, "sub_4dea990 rax sizeof lower bound");

static_assert(offsetof(sub_4dea990_rdi, vtable) == 0x0, "sub_4dea990 rdi+0x0 field");
static_assert(offsetof(sub_4dea990_rdi, refcount1) == 0x8, "sub_4dea990 rdi+0x8 field");
static_assert(offsetof(sub_4dea990_rdi, refcount2) == 0xC, "sub_4dea990 rdi+0xC field");
static_assert(sizeof(sub_4dea990_rdi) >= 0x10, "sub_4dea990 rdi sizeof lower bound");

static_assert(offsetof(sub_4dea990_rsp, slot20) == 0x20, "sub_4dea990 rsp+0x20 field");
static_assert(sizeof(sub_4dea990_rsp) >= 0x28, "sub_4dea990 rsp sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x4dea990, 0x4deaae5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// The `call qword ptr [0xF99FFA0]` lines are CFG-guard indirect calls: the target is the
// value loaded into RAX immediately before each call, lifted as `reinterpret_cast<Fn>(rax)(args)`.
#if 0
0x4dea999  call 0x4DE9DE0
0x4dea9e0  call 0xE935700
0x4deaa0e  call qword ptr [0xF99FFA0]
0x4deaa24  call qword ptr [0xF99FFA0]
0x4deaa45  call qword ptr [0xF99FFA0]
0x4deaa5b  call qword ptr [0xF99FFA0]
0x4deaa65  call 0xA89240
0x4deaa80  call qword ptr [0xF99FFA0]
0x4deaa9e  call qword ptr [0xF99FFA0]
0x4deaade  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x4dea990, 0x4deaae5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using release_fn = void (*)(void*);
using tail_fn = uintptr_t (*)(void*);

static release_fn release_thunk(void* obj) {
    auto* vtable = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<release_fn>(vtable[1]);
}

static tail_fn tail_thunk(void* obj) {
    auto* vtable = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<tail_fn>(vtable[1]);
}

uintptr_t sub_4dea990(void* self) {
    auto* s = static_cast<sub_4dea990_rcx*>(self);
    void* buffer_start = nullptr;
    void* buffer_end = nullptr;
    std::uint64_t size = 0;
    void* heap_header = nullptr;
    std::uint64_t offset = 0;
    void* thunk_arg = nullptr;

    // 0x4dea990..0x4dea9aa: basic block 0
    // 0x4dea990  push rsi
    // 0x4dea991  push rdi
    // 0x4dea992  sub rsp,0x28
    // 0x4dea996  mov rsi,rcx
    // 0x4dea999  call 0x4DE9DE0
    // 0x4dea99e  mov rcx,[rsi+0x248]
    // 0x4dea9a5  test rcx,rcx
    // 0x4dea9a8  je short 0x4DEA9F3
    // -> if *(a0+0x248) == 0 goto L_0x4dea9f3
    // -> if *(a0+0x248) != 0 goto L_0x4dea9aa
    sub_4de9de0(self);
    buffer_start = s->buffer_start;
    if (buffer_start == nullptr) goto L_0x4dea9f3;

    // 0x4dea9aa..0x4dea9bd: basic block 1
    // 0x4dea9aa  mov rdx,[rsi+0x258]
    // 0x4dea9b1  sub rdx,rcx
    // 0x4dea9b4  cmp rdx,0x1000
    // 0x4dea9bb  jb short 0x4DEA9D9
    // -> if (*(a0+0x258) - *(a0+0x248)) <u 0x1000 goto L_0x4dea9d9
    // -> if (*(a0+0x258) - *(a0+0x248)) >=u 0x1000 goto L_0x4dea9bd
    buffer_end = s->buffer_end;
    size = (std::uint8_t*)buffer_end - (std::uint8_t*)buffer_start;
    if (size < 0x1000) {
        thunk_arg = buffer_start;
        goto L_0x4dea9d9;
    }

    // 0x4dea9bd..0x4dea9d2: basic block 2
    // 0x4dea9bd  mov rax,[rcx-8]
    // 0x4dea9c1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x4dea9c5  sub rcx,rax
    // 0x4dea9c8  cmp rcx,0x20
    // 0x4dea9cc  jae 0x4DEAACB
    // -> if (*(a0+0x248)-0x8 - *(*(a0+0x248)-0x8)) >=u 0x20 goto L_0x4deaacb
    // -> if (*(a0+0x248)-0x8 - *(*(a0+0x248)-0x8)) <u 0x20 goto L_0x4dea9d2
    heap_header = *reinterpret_cast<void**>((std::uint8_t*)buffer_start - 8);
    offset = ((std::uint8_t*)buffer_start - 8) - (std::uint8_t*)heap_header;
    if (offset >= 0x20) goto L_0x4deaacb;

    // 0x4dea9d2..0x4dea9d9: basic block 3
    // 0x4dea9d2  add rdx,0x27
    // 0x4dea9d6  mov rcx,rax
    // -> if fallthrough goto L_0x4dea9d9
    size += 0x27;
    thunk_arg = heap_header;

L_0x4dea9d9:
    // 0x4dea9d9..0x4dea9f3: basic block 4
    // 0x4dea9d9  lea rdi,[rsi+0x248]
    // 0x4dea9e0  call 0xE935700
    // 0x4dea9e5  xorps xmm0,xmm0
    // 0x4dea9e8  movups [rdi],xmm0
    // 0x4dea9eb  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x4dea9f3
    // RCX holds buffer_start (from block 1 path) or heap_header (from block 3 path).
    sub_e935700(thunk_arg);
    s->buffer_start = nullptr;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&s->buffer_start) + 8) = 0;
    s->buffer_end = nullptr;

L_0x4dea9f3:
    // 0x4dea9f3..0x4dea9ff: basic block 5
    // 0x4dea9f3  mov rdi,[rsi+0x1C8]
    // 0x4dea9fa  test rdi,rdi
    // 0x4dea9fd  je short 0x4DEAA2A
    // -> if *(a0+0x1C8) == 0 goto L_0x4deaa2a
    // -> if *(a0+0x1C8) != 0 goto L_0x4dea9ff
    {
        void* obj2 = s->obj2;
        if (obj2 == nullptr) goto L_0x4deaa2a;

        // 0x4dea9ff..0x4deaa05: basic block 6
        // 0x4dea9ff  lock dec dword ptr [rdi+8]
        // 0x4deaa03  jne short 0x4DEAA2A
        // -> if (Dec *u32(*(a0+0x1C8)+0x8), ?) != 0 goto L_0x4deaa2a
        // -> if (Dec *u32(*(a0+0x1C8)+0x8), ?) == 0 goto L_0x4deaa05
        auto* robj2 = static_cast<sub_4dea990_rdi*>(obj2);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&robj2->refcount1)) != 0) goto L_0x4deaa2a;

        // 0x4deaa05..0x4deaa1a: basic block 7
        // 0x4deaa05  mov rax,[rdi]
        // 0x4deaa08  mov rax,[rax]
        // 0x4deaa0b  mov rcx,rdi
        // 0x4deaa0e  call qword ptr [0xF99FFA0]   <- rax = vtable[0]
        // 0x4deaa14  lock dec dword ptr [rdi+0xC]
        // 0x4deaa18  jne short 0x4DEAA2A
        // -> if (Dec *u32(*(a0+0x1C8)+0xC), ?) != 0 goto L_0x4deaa2a
        // -> if (Dec *u32(*(a0+0x1C8)+0xC), ?) == 0 goto L_0x4deaa1a
        {
            void* fn = *reinterpret_cast<void**>(*reinterpret_cast<void***>(obj2));
            reinterpret_cast<release_fn>(fn)(obj2);
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&robj2->refcount2)) != 0) goto L_0x4deaa2a;

        // 0x4deaa1a..0x4deaa2a: basic block 8
        // 0x4deaa1a  mov rax,[rdi]
        // 0x4deaa1d  mov rax,[rax+8]             <- rax = vtable[1]
        // 0x4deaa21  mov rcx,rdi
        // 0x4deaa24  call qword ptr [0xF99FFA0]   <- rax = vtable[1]
        // -> if fallthrough goto L_0x4deaa2a
        {
            void* fn = *reinterpret_cast<void**>(*reinterpret_cast<void***>(obj2) + 1);
            reinterpret_cast<release_fn>(fn)(obj2);
        }
    }

L_0x4deaa2a:
    // 0x4deaa2a..0x4deaa36: basic block 9
    // 0x4deaa2a  mov rdi,[rsi+0x1B8]
    // 0x4deaa31  test rdi,rdi
    // 0x4deaa34  je short 0x4DEAA61
    // -> if *(a0+0x1B8) == 0 goto L_0x4deaa61
    // -> if *(a0+0x1B8) != 0 goto L_0x4deaa36
    {
        void* obj1 = s->obj1;
        if (obj1 == nullptr) goto L_0x4deaa61;

        // 0x4deaa36..0x4deaa3c: basic block 10
        // 0x4deaa36  lock dec dword ptr [rdi+8]
        // 0x4deaa3a  jne short 0x4DEAA61
        // -> if (Dec *u32(*(a0+0x1B8)+0x8), ?) != 0 goto L_0x4deaa61
        // -> if (Dec *u32(*(a0+0x1B8)+0x8), ?) == 0 goto L_0x4deaa3c
        auto* robj1 = static_cast<sub_4dea990_rdi*>(obj1);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&robj1->refcount1)) != 0) goto L_0x4deaa61;

        // 0x4deaa3c..0x4deaa51: basic block 11
        // 0x4deaa3c  mov rax,[rdi]
        // 0x4deaa3f  mov rax,[rax]               <- rax = vtable[0]
        // 0x4deaa42  mov rcx,rdi
        // 0x4deaa45  call qword ptr [0xF99FFA0]   <- rax = vtable[0]
        // 0x4deaa4b  lock dec dword ptr [rdi+0xC]
        // 0x4deaa4f  jne short 0x4DEAA61
        // -> if (Dec *u32(*(a0+0x1B8)+0xC), ?) != 0 goto L_0x4deaa61
        // -> if (Dec *u32(*(a0+0x1B8)+0xC), ?) == 0 goto L_0x4deaa51
        {
            void* fn = *reinterpret_cast<void**>(*reinterpret_cast<void***>(obj1));
            reinterpret_cast<release_fn>(fn)(obj1);
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&robj1->refcount2)) != 0) goto L_0x4deaa61;

        // 0x4deaa51..0x4deaa61: basic block 12
        // 0x4deaa51  mov rax,[rdi]
        // 0x4deaa54  mov rax,[rax+8]             <- rax = vtable[1]
        // 0x4deaa58  mov rcx,rdi
        // 0x4deaa5b  call qword ptr [0xF99FFA0]   <- rax = vtable[1]
        // -> if fallthrough goto L_0x4deaa61
        {
            void* fn = *reinterpret_cast<void**>(*reinterpret_cast<void***>(obj1) + 1);
            reinterpret_cast<release_fn>(fn)(obj1);
        }
    }

L_0x4deaa61:
    // 0x4deaa61..0x4deaa73: basic block 13
    // 0x4deaa61  lea rcx,[rsi+0x50]
    // 0x4deaa65  call 0xA89240
    // 0x4deaa6a  mov rcx,[rsi+0x48]
    // 0x4deaa6e  test rcx,rcx
    // 0x4deaa71  je short 0x4DEAA86
    // -> if *(a0+0x48) == 0 goto L_0x4deaa86
    // -> if *(a0+0x48) != 0 goto L_0x4deaa73
    sub_a89240(&s->flag50);
    {
        void* obj3 = s->obj3;
        if (obj3 == nullptr) goto L_0x4deaa86;

        // 0x4deaa73..0x4deaa79: basic block 14
        // 0x4deaa73  lock dec dword ptr [rcx+0xC]
        // 0x4deaa77  jne short 0x4DEAA86
        // -> if (Dec *u32(*(a0+0x48)+0xC), ?) != 0 goto L_0x4deaa86
        // -> if (Dec *u32(*(a0+0x48)+0xC), ?) == 0 goto L_0x4deaa79
        auto* robj3 = static_cast<sub_4dea990_rdi*>(obj3);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&robj3->refcount2)) != 0) goto L_0x4deaa86;

        // 0x4deaa79..0x4deaa86: basic block 15
        // 0x4deaa79  mov rax,[rcx]
        // 0x4deaa7c  mov rax,[rax+8]             <- rax = vtable[1]
        // 0x4deaa80  call qword ptr [0xF99FFA0]   <- rax = vtable[1]
        // -> if fallthrough goto L_0x4deaa86
        {
            void* fn = *reinterpret_cast<void**>(*reinterpret_cast<void***>(obj3) + 1);
            reinterpret_cast<release_fn>(fn)(obj3);
        }
    }

L_0x4deaa86:
    // 0x4deaa86..0x4deaa8f: basic block 16
    // 0x4deaa86  mov rsi,[rsi+8]
    // 0x4deaa8a  test rsi,rsi
    // 0x4deaa8d  je short 0x4DEAAC4
    // -> if *(a0+0x8) == 0 goto L_0x4deaac4
    // -> if *(a0+0x8) != 0 goto L_0x4deaa8f
    {
        void* next = s->next;
        if (next == nullptr) goto L_0x4deaac4;

        // 0x4deaa8f..0x4deaa95: basic block 17
        // 0x4deaa8f  lock dec dword ptr [rsi+8]
        // 0x4deaa93  jne short 0x4DEAAC4
        // -> if (Dec *u32(*(a0+0x8)+0x8), ?) != 0 goto L_0x4deaac4
        // -> if (Dec *u32(*(a0+0x8)+0x8), ?) == 0 goto L_0x4deaa95
        auto* robj_next = static_cast<sub_4dea990_rdi*>(next);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&robj_next->refcount1)) != 0) goto L_0x4deaac4;

        // 0x4deaa95..0x4deaaaa: basic block 18
        // 0x4deaa95  mov rax,[rsi]
        // 0x4deaa98  mov rax,[rax]               <- rax = vtable[0]
        // 0x4deaa9b  mov rcx,rsi
        // 0x4deaa9e  call qword ptr [0xF99FFA0]   <- rax = vtable[0]
        // 0x4deaaa4  lock dec dword ptr [rsi+0xC]
        // 0x4deaaa8  jne short 0x4DEAAC4
        // -> if (Dec *u32(*(a0+0x8)+0xC), ?) != 0 goto L_0x4deaac4
        // -> if (Dec *u32(*(a0+0x8)+0xC), ?) == 0 goto L_0x4deaaaa
        {
            void* fn = *reinterpret_cast<void**>(*reinterpret_cast<void***>(next));
            reinterpret_cast<release_fn>(fn)(next);
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&robj_next->refcount2)) != 0) goto L_0x4deaac4;

        // 0x4deaaaa..0x4deaac4: basic block 19
        // 0x4deaaaa  mov rax,[rsi]
        // 0x4deaaad  mov rax,[rax+8]             <- rax = vtable[1]
        // 0x4deaab1  mov rdx,[0xF99FFA0]
        // 0x4deaab8  mov rcx,rsi
        // 0x4deaabb  add rsp,0x28
        // 0x4deaabf  pop rdi
        // 0x4deaac0  pop rsi
        // 0x4deaac1  jmp rdx
        // -> (fall-through / ret / end)
        {
            void* fn = *reinterpret_cast<void**>(*reinterpret_cast<void***>(next) + 1);
            return reinterpret_cast<tail_fn>(fn)(next);
        }
    }

L_0x4deaac4:
    // 0x4deaac4..0x4deaacb: basic block 20
    // 0x4deaac4  add rsp,0x28
    // 0x4deaac8  pop rdi
    // 0x4deaac9  pop rsi
    // 0x4deaaca  ret
    // -> (fall-through / ret / end)
    return 0;

L_0x4deaacb:
    // 0x4deaacb..0x4deaae5: basic block 21
    // 0x4deaacb  mov qword ptr [rsp+0x20],0
    // 0x4deaad4  xor ecx,ecx
    // 0x4deaad6  xor edx,edx
    // 0x4deaad8  xor r8d,r8d
    // 0x4deaadb  xor r9d,r9d
    // 0x4deaade  call qword ptr [0xF9A8C78]
    // 0x4deaae4  int3
    // -> (fall-through / ret / end)
    {
        auto& error_handler = gameData<void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78);
        error_handler(0, 0, 0, 0);
        __debugbreak(); // int3 - unrecoverable error
        return 0;
    }
}

} // namespace native::helpers
