// LIFT 0x675d320 size 0x10f 1.26.62.01 sub_675d320
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675d320.h"

#include <cstddef>
#include <cstdint>

#if defined(_MSC_VER)
#define LIFT_TRAP() __assume(0)
#else
#define LIFT_TRAP() __builtin_unreachable()
#endif

namespace native::helpers {

// Layout assertions (mirror the header so liftcheck sees them in source).
static_assert(offsetof(sub_675d320_rcx, f38) == 0x38, "sub_0x675d320 rcx+0x38 field");
static_assert(offsetof(sub_675d320_rcx, f40) == 0x40, "sub_0x675d320 rcx+0x40 field");
static_assert(offsetof(sub_675d320_rcx, f48) == 0x48, "sub_0x675d320 rcx+0x48 field");
static_assert(offsetof(sub_675d320_rcx, f50) == 0x50, "sub_0x675d320 rcx+0x50 field");
static_assert(offsetof(sub_675d320_rcx, f9c) == 0x9c, "sub_0x675d320 rcx+0x9c field");
static_assert(offsetof(sub_675d320_rcx, fa0) == 0xa0, "sub_0x675d320 rcx+0xa0 field");
static_assert(sizeof(sub_675d320_rcx) >= 0xa1, "sub_0x675d320 rcx sizeof lower bound");
static_assert(offsetof(sub_675d320_rax, f0) == 0x0, "sub_0x675d320 node+0x0 field");
static_assert(offsetof(sub_675d320_rax, f8) == 0x8, "sub_0x675d320 node+0x8 field");
static_assert(offsetof(sub_675d320_rax, f10) == 0x10, "sub_0x675d320 node+0x10 field");
static_assert(sizeof(sub_675d320_rax) >= 0x18, "sub_0x675d320 node sizeof lower bound");
static_assert(offsetof(sub_675d320_rbx, f0) == 0x0, "sub_0x675d320 rbx+0x0 field");
static_assert(sizeof(sub_675d320_rbx) >= 0x8, "sub_0x675d320 rbx sizeof lower bound");
static_assert(offsetof(sub_675d320_rsp, f20) == 0x20, "sub_0x675d320 rsp+0x20 field");
static_assert(sizeof(sub_675d320_rsp) >= 0x28, "sub_0x675d320 rsp sizeof lower bound");

LIFT_FN(sub_675d320, "sub_675d320", 0x675d320, sub_675d320, nullptr);

// Forward declarations of callees (native symbols; arg registers as set by the listing).
void* sub_9bd4a0(void*);                 // 0x675d336 rcx = this+0xA0, result in rax
void* sub_9bc830(int);                   // 0x675d3fe ecx = 0x100 (allocation-failure path)
void sub_9bd6d0(void*, void*);           // 0x675d3aa rcx = this+0xA0, rdx = node
int sub_eec59f0(void*);                  // 0x675d3b6 rcx = this+0x50, result in eax
void sub_eec5a10(void*);                 // 0x675d3e4 rcx = this+0x50
void sub_eec59e0();                      // 0x675d40b no explicit argument setup
void sub_eec5a00(int);                   // 0x675d415 ecx = 5, 0x675d429 ecx = 6

// Global indirect-call thunk slot [data_f99ffa0] = sub_eea6040.
// The object is loaded from 0x1233E1A8 with native::gameData and its vtable entries are called.

// Verbatim call instructions from the disassembly of [0x675d320, 0x675d42f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675d336  call 0x9BD4A0
0x675d35c  call qword ptr [0xF99FFA0]
0x675d39e  call qword ptr [0xF99FFA0]
0x675d3aa  call 0x9BD6D0
0x675d3b6  call 0xEEC59F0
0x675d3e4  call 0xEEC5A10
0x675d3fe  call 0x9BC830
0x675d40b  call 0xEEC59E0
0x675d415  call 0xEEC5A00
0x675d429  call 0xEEC5A00
#endif

void* sub_675d320(void* self) {
    sub_675d320_rcx* a0 = reinterpret_cast<sub_675d320_rcx*>(self);

    // 0x675d320..0x675d340: lookup fast path (sub_9bd4a0 on the embedded container at +0xA0)
    // 0x675d320  push r14 / push rsi / push rdi / push rbx / sub rsp,0x28
    // 0x675d329  mov rsi,rcx
    // 0x675d32c  lea rbx,[rcx+0xA0]
    // 0x675d333  mov rcx,rbx
    // 0x675d336  call 0x9BD4A0
    // 0x675d33b  test rax,rax
    // 0x675d33e  je short 0x675D349
    void* rbx = reinterpret_cast<void*>(&a0->fa0);
    void* rax = sub_9bd4a0(rbx);
    if (rax != nullptr) {
        // 0x675d340..0x675d349: add rax,0x10 ; jmp 0x675D3EC
        return reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10);
    }

    // 0x675d349..0x675d36e: allocate a node through the global allocator's vtable[1]
    // 0x675d349  mov rcx,[0x1233E1A8]
    // 0x675d350  mov rax,[rcx]
    // 0x675d353  mov rax,[rax+8]
    // 0x675d357  mov edx,0x100
    // 0x675d35c  call qword ptr [0xF99FFA0]
    // 0x675d362  mov rdi,rax
    // 0x675d365  test rax,rax
    // 0x675d368  je 0x675D3F6
    void* const global_obj = native::gameData<void*>(0x1233E1A8);
    void** const global_vt = *reinterpret_cast<void***>(global_obj);
    using AllocateFn = void* (*)(void*, std::size_t);
    void* rdi = reinterpret_cast<AllocateFn>(global_vt[1])(global_obj, static_cast<std::size_t>(0x100));
    if (rdi == nullptr) {
        // 0x675d3f6..0x675d40b: mov ecx,0x100 ; mov r14,rax ; call 0x9BC830 ;
        //                         mov rax,r14 ; jmp 0x675D36E
        void* r14_null = rdi;
        sub_9bc830(0x100);
        rax = r14_null;
    }

    // 0x675d36e..0x675d38f: initialise node links and zero the payload pointer
    // 0x675d36e  mov [rdi],rdi
    // 0x675d371  mov [rdi+8],rdi
    // 0x675d375  add rax,0x10
    // 0x675d379  mov qword ptr [rdi+0x10],0
    // 0x675d381  mov [rsp+0x20],rax
    // 0x675d386  mov rcx,[rsi+0x38]
    // 0x675d38a  test rcx,rcx
    // 0x675d38d  je short 0x675D40B
    sub_675d320_rax* node = reinterpret_cast<sub_675d320_rax*>(rdi);
    node->f0 = rdi;
    node->f8 = rdi;
    void* value = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    node->f10 = nullptr;
    void* slot = value;   // [rsp+0x20]
    void* f38 = a0->f38;
    if (f38 == nullptr) {
        // 0x675d40b..0x675d410: call 0xEEC59E0
        // 0x675d410..0x675d41a: mov ecx,5 ; call 0xEEC5A00
        // 0x675d41a..0x675d42f: mov dword ptr [rsi+0x9C],0x7FFFFFFE ; mov ecx,6 ; call 0xEEC5A00 ; int3
        sub_eec59e0();
        sub_eec5a00(5);
        a0->f9c = 0x7FFFFFFE;
        sub_eec5a00(6);
        LIFT_TRAP();
    }

    // 0x675d38f..0x675d3bf: run the disposer/commit entry vtable[2] and the container commit
    // 0x675d38f  mov r14,rax
    // 0x675d392  mov rax,[rcx]
    // 0x675d395  mov rax,[rax+0x10]
    // 0x675d399  lea rdx,[rsp+0x20]
    // 0x675d39e  call qword ptr [0xF99FFA0]
    // 0x675d3a4  mov rcx,rbx
    // 0x675d3a7  mov rdx,rdi
    // 0x675d3aa  call 0x9BD6D0
    // 0x675d3af  lea rbx,[rsi+0x50]
    // 0x675d3b3  mov rcx,rbx
    // 0x675d3b6  call 0xEEC59F0
    // 0x675d3bb  test eax,eax
    // 0x675d3bd  jne short 0x675D410
    void* r14 = value;
    void** f38_vt = *reinterpret_cast<void***>(f38);
    using DisposeFn = void (*)(void*, void*);
    reinterpret_cast<DisposeFn>(f38_vt[2])(f38, reinterpret_cast<void*>(&slot));
    sub_9bd6d0(reinterpret_cast<void*>(&a0->fa0), rdi);
    rbx = reinterpret_cast<void*>(&a0->f50);
    int lock_state = sub_eec59f0(rbx);
    if (lock_state != 0) {
        // 0x675d410..0x675d41a: mov ecx,5 ; call 0xEEC5A00
        // 0x675d41a..0x675d42f: mov dword ptr [rsi+0x9C],0x7FFFFFFE ; mov ecx,6 ; call 0xEEC5A00 ; int3
        sub_eec5a00(5);
        a0->f9c = 0x7FFFFFFE;
        sub_eec5a00(6);
        LIFT_TRAP();
    }

    // 0x675d3bf..0x675d3cb: reject the 0x7FFFFFFF sentinel count
    // 0x675d3bf  cmp dword ptr [rsi+0x9C],0x7FFFFFFF
    // 0x675d3c9  je short 0x675D41A
    if (a0->f9c == 0x7FFFFFFF) {
        // 0x675d41a..0x675d42f: mov dword ptr [rsi+0x9C],0x7FFFFFFE ; mov ecx,6 ; call 0xEEC5A00 ; int3
        a0->f9c = 0x7FFFFFFE;
        sub_eec5a00(6);
        LIFT_TRAP();
    }

    // 0x675d3cb..0x675d3ec: link the node at the tail, release the lock, return the payload
    // 0x675d3cb  lea rax,[rsi+0x40]
    // 0x675d3cf  mov rcx,[rsi+0x48]
    // 0x675d3d3  mov [rdi+8],rcx
    // 0x675d3d7  mov [rdi],rax
    // 0x675d3da  mov [rcx],rdi
    // 0x675d3dd  mov [rsi+0x48],rdi
    // 0x675d3e1  mov rcx,rbx
    // 0x675d3e4  call 0xEEC5A10
    // 0x675d3e9  mov rax,r14
    void* head = reinterpret_cast<void*>(&a0->f40);
    void* tail = a0->f48;
    node->f8 = tail;
    node->f0 = head;
    *reinterpret_cast<void**>(tail) = rdi;
    a0->f48 = rdi;
    sub_eec5a10(rbx);
    rax = r14;

    // 0x675d3ec..0x675d3f6: add rsp,0x28 ; pop rbx / rdi / rsi / r14 ; ret
    return rax;
}

} // namespace native::helpers
